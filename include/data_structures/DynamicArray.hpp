#pragma once

#include <cstddef>
#include <algorithm>
#include <memory>
#include <utility>
#include <stdexcept>

template<typename type>
class DynamicArray
{
public:
    DynamicArray() = default;

    explicit DynamicArray(std::size_t start_size)
    :   capacity_{ start_size },
        data_{ capacity_ > 0 ? std::make_unique<type[]>(capacity_) : nullptr }
    {
    }

    DynamicArray(const DynamicArray& other)
    :   capacity_{ other.capacity_ },
        size_ { other.size_ },
        data_{ capacity_ > 0 ? std::make_unique<type[]>(capacity_) : nullptr }
    {
        for (std::size_t i{}; i < size_; ++i)
            data_[i] = other.data_[i];
    }

    DynamicArray operator=(DynamicArray other) noexcept
    {
        std::swap(size_, other.size_);
        std::swap(capacity_, other.capacity_);
        std::swap(data_, other.data_);
        return *this;
    }

    DynamicArray(DynamicArray&& other) noexcept
    :   capacity_{std::exchange(other.capacity_, 0)},
        size_{std::exchange(other.size_, 0)},
        data_{std::move(other.data_)}
    {
    }

    void push_back(type value)
    {
        if (size_ == capacity_)
            grow();
        data_[size_] = std::move(value);
        ++size_;
    }

    void pop_back()
    {
        if (size_ == 0) throw std::out_of_range("DynamicArray::pop_back on empty array");
        --size_;
        data_[size_] = type{};
    }

    type& at(std::size_t i)
    {
        if (i >= size_) throw std::out_of_range("DynamicArray::at");
        return data_[i];
    }

    const type& at(std::size_t i) const
    {
        if (i >= size_) throw std::out_of_range("DynamicArray::at");
        return data_[i];
    }

    std::size_t get_capacity() const { return capacity_; }
    std::size_t get_size() const { return size_; }
    bool is_full() const { return size_ == capacity_; }
    bool is_empty() const { return size_ == 0; }

private:
    void grow()
    {
        std::size_t new_capacity = std::max<std::size_t>(1, capacity_ * 2);
        std::unique_ptr<type[]> new_data = std::make_unique<type[]>(new_capacity);

        for (std::size_t i{}; i < size_; ++i)
            new_data[i] = std::move(data_[i]);

        data_ = std::move(new_data);
        capacity_ = new_capacity;
    }

    std::size_t capacity_{ 0 };
    std::size_t size_{ 0 };
    std::unique_ptr<type[]> data_{ nullptr };
};

#pragma once

#include <source_location>
#include <stdexcept>
#include <string>

// Placeholder body for anything not implemented yet. Replace the DSA_TODO(...)
// line with your real implementation. Parameters are passed in only so that
// -Wunused-parameter stays quiet until you use them yourself.

class NotImplemented : public std::logic_error
{
public:
    explicit NotImplemented(const std::source_location& where)
    :   std::logic_error{ std::string{ "not implemented: " } + where.function_name() }
    {
    }
};

template<typename... Unused>
[[noreturn]] void dsa_todo(const std::source_location& where, const Unused&...)
{
    throw NotImplemented{ where };
}

#define DSA_TODO(...) dsa_todo(std::source_location::current() __VA_OPT__(,) __VA_ARGS__)

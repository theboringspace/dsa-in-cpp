# C++ Style Guide (Personal Projects)

Based on the [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines), with Google/LLVM-style layout. Consistency matters more than any single rule. In class or group work, their conventions win.

## Naming

| Thing | Style | Example |
|---|---|---|
| Types | `PascalCase` | `TripPlanner` |
| Functions, variables | `snake_case` (`camelCase` in Qt projects) | `find_route` |
| Private members | trailing `_` | `total_miles_` |
| Constants | `kPascalCase` | `kMaxPlayers` |

## Files

- One main class per `.h`/`.cpp` pair
- `#pragma once` in headers
- No `using namespace std;` in headers
- Include order: matching header, project, third-party, standard library

## Safety and ownership

- `const` by default; `constexpr` for compile-time values
- Initialize every variable
- Use `enum class` and `nullptr`
- Use RAII and standard containers first
- Use `std::unique_ptr` for heap ownership; no raw `new`/`delete`

## Functions and classes

- One job per function
- Pass cheap types by value, larger ones by `const&`
- Follow the Rule of Zero
- Mark single-argument constructors `explicit`
- Mark non-modifying methods `const`; use `override`
- Use member initializer lists and in-class defaults

```cpp
class Player {
public:
    explicit Player(std::string name) : name_{std::move(name)} {}

    const std::string& name() const { return name_; }

private:
    std::string name_;
    int score_{0};
};
```

## Errors, comments, constants

- Use exceptions or `std::optional` instead of magic values like `-1`
- No magic numbers; name them
- Comments explain *why*, not what

## Tooling

- Compile with `-Wall -Wextra -Wpedantic`
- Run `clang-format` on save
- Add `clang-tidy` once comfortable
- Write a few Catch2 tests per project

## Git

- Small, focused commits
- Clear messages that say what changed and why

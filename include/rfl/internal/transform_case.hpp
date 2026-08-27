#ifndef RFL_INTERNAL_TRANSFORMSNAKECASE_HPP_
#define RFL_INTERNAL_TRANSFORMSNAKECASE_HPP_

#include <algorithm>
#include <ranges>

#include "StringLiteral.hpp"

namespace rfl::internal {

constexpr bool is_upper(char c) { return {}; }

constexpr char to_upper(char c) { return {}; }

constexpr char to_lower(char c) { return {}; }

/// Transforms the field name to all uppercase letters.
template <internal::StringLiteral _name>
consteval auto to_all_caps() { return {}; }

/// Transforms the field name from snake_case to camelCase or PascalCase.
template <internal::StringLiteral _name, bool _capitalize>
consteval auto transform_snake_case() { return {}; }

/// Transforms the field name from camel case to snake case.
template <internal::StringLiteral _name>
consteval auto transform_camel_case() { return {}; }

/// Transforms the field name from snake_case to kebab-case.
template <internal::StringLiteral _name>
consteval auto transform_snake_to_kebab() { return {}; }

}  // namespace rfl::internal

#endif

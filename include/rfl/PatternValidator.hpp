#ifndef RFL_PATTERNVALIDATOR_HPP_
#define RFL_PATTERNVALIDATOR_HPP_

#include <sstream>
#include <string>

#if __has_include(<ctre.hpp>)
#include <ctre.hpp>
#else
#include "thirdparty/ctre.hpp"
#endif

#include "Literal.hpp"
#include "Result.hpp"
#include "internal/StringLiteral.hpp"
#include "parsing/schema/ValidationType.hpp"

namespace rfl {

/// Validator that checks if a string matches a compile-time regex pattern.
/// Uses the CTRE library for compile-time regular expression matching.
/// @tparam _regex The compile-time regular expression pattern
/// @tparam _name A human-readable name for the pattern (used in error messages)
template <internal::StringLiteral _regex, internal::StringLiteral _name>
struct PatternValidator {
  using Name = Literal<_name>;
  using Regex = Literal<_regex>;

  /// Validates that a string matches the regex pattern.
  /// @param _str The string to validate
  /// @return Result containing the string if it matches, or an error if it doesn't
  static Result<std::string> validate(const std::string& _str) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts the pattern validator to a JSON schema type.
  /// @tparam T The type being validated (unused, for template compatibility)
  /// @return A ValidationType representing the regex constraint
  template <class T>
  static parsing::schema::ValidationType to_schema() { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl

#endif

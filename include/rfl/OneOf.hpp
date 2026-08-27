#ifndef RFL_ONEOF_HPP_
#define RFL_ONEOF_HPP_

#include <sstream>
#include <string>
#include <utility>
#include <vector>

#include "Result.hpp"
#include "parsing/schema/ValidationType.hpp"

namespace rfl {

/// Requires that exactly one of the constraints C and Cs be true.
template <class C, class... Cs>
struct OneOf {
  /// Validates that exactly one constraint is satisfied.
  /// @tparam T The type of the value to validate
  /// @param _value The value to validate
  /// @return The value if exactly one constraint passes, otherwise an error
  template <class T>
  static rfl::Result<T> validate(const T& _value) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts the validator to a JSON schema type.
  /// @tparam T The type being validated
  /// @return A ValidationType representing one-of schema
  template <class T>
  static parsing::schema::ValidationType to_schema() { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// Creates an error message from a list of errors.
  /// @param _errors The list of errors from failed validations
  /// @return A formatted error message indicating the validation failure
  static std::string make_error_message(const std::vector<Error>& _errors) { __builtin_trap() /* STUB: not implemented */; }

  template <class T, class Head, class... Tail>
  static rfl::Result<T> validate_impl(const T& _value,
                                      std::vector<Error> _errors) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl

#endif

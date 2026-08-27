#ifndef RFL_ALLOF_HPP_
#define RFL_ALLOF_HPP_

#include <vector>

#include "Result.hpp"
#include "parsing/schema/ValidationType.hpp"

namespace rfl {

/// Requires that all of the constraints C and Cs be true.
template <class C, class... Cs>
struct AllOf {
  /// Validates that all constraints are satisfied.
  /// @param _value The value to validate
  /// @return The value if all constraints pass, otherwise an error
  template <class T>
  static rfl::Result<T> validate(T _value) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts the validator to a JSON schema type.
  /// @return A ValidationType representing all-of schema
  template <class T>
  static parsing::schema::ValidationType to_schema() { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <class T, class Head, class... Tail>
  static rfl::Result<T> validate_impl(T _value) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl

#endif

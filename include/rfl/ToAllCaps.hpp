#ifndef RFL_TOALLCAPS_HPP_
#define RFL_TOALLCAPS_HPP_

#include "Field.hpp"
#include "internal/is_rename.hpp"
#include "internal/transform_case.hpp"

namespace rfl {

struct ToAllCaps {
 public:
  /// Replaces all instances of field names with all uppercase letters.
  /// A named tuple is a tuple-like structure where each element has a name/key.
  /// @tparam StructType The type of the struct being processed
  /// @param _named_tuple The named tuple containing the struct's fields
  /// @return A new named tuple with field names converted to all uppercase
  template <class StructType>
  static auto process(const auto& _named_tuple) { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// Applies the all-uppercase transformation to a single field.
  /// @tparam FieldType The type of the field being transformed
  /// @param _f The field to transform
  /// @return A new field with the transformed name and the same value
  template <class FieldType>
  static auto handle_one_field(const FieldType& _f) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl

#endif

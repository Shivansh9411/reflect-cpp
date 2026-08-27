#ifndef RFL_ADDSTRUCTNAME_HPP_
#define RFL_ADDSTRUCTNAME_HPP_

#include <tuple>

#include "Field.hpp"
#include "Literal.hpp"
#include "apply.hpp"
#include "internal/StringLiteral.hpp"
#include "internal/get_type_name.hpp"
#include "internal/remove_namespaces.hpp"
#include "make_named_tuple.hpp"

namespace rfl {

template <internal::StringLiteral field_name_>
struct AddStructName {
  /// Adds the name of the struct as a new field.
  /// @param _view The view of the struct
  /// @return A new named tuple with the struct name added as a field
  template <class StructType>
  static auto process(const auto& _view) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl

#endif

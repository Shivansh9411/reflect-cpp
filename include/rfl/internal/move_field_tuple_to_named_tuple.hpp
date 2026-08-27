#ifndef RFL_INTERNAL_MOVE_FIELD_TUPLE_TO_NAMED_TUPLE_HPP_
#define RFL_INTERNAL_MOVE_FIELD_TUPLE_TO_NAMED_TUPLE_HPP_

#include <type_traits>

#include "../Field.hpp"
#include "../Tuple.hpp"
#include "has_flatten_fields.hpp"
#include "move_and_flatten_field_tuple.hpp"

namespace rfl {
namespace internal {

template <class FieldTuple>
auto move_field_tuple_to_named_tuple(FieldTuple&& _field_tuple) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace internal
}  // namespace rfl

#endif

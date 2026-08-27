#ifndef RFL_INTERNAL_TO_FLATTENED_PTR_TUPLE_HPP_
#define RFL_INTERNAL_TO_FLATTENED_PTR_TUPLE_HPP_

#include "../Tuple.hpp"
#include "../tuple_cat.hpp"
#include "has_flatten_fields.hpp"
#include "is_flatten_field.hpp"
#include "to_ptr_tuple.hpp"

namespace rfl {
namespace internal {

template <class PtrTuple>
auto flatten_ptr_tuple(PtrTuple&& _t) { __builtin_trap() /* STUB: not implemented */; }

template <class T>
auto to_flattened_ptr_tuple(T&& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace internal
}  // namespace rfl

#endif

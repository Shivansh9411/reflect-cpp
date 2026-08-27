#ifndef RFL_INTERNAL_TO_PTR_NAMED_TUPLE_HPP_
#define RFL_INTERNAL_TO_PTR_NAMED_TUPLE_HPP_

#include "../Tuple.hpp"
#include "../always_false.hpp"
#include "../field_names_t.hpp"
#include "../make_named_tuple.hpp"
#include "copy_flattened_tuple_to_named_tuple.hpp"
#include "has_fields.hpp"
#include "has_flatten_fields.hpp"
#include "is_empty.hpp"
#include "is_field.hpp"
#include "is_named_tuple.hpp"
#include "no_duplicate_field_names.hpp"
#include "to_flattened_ptr_tuple.hpp"
#include "to_ptr_field_tuple.hpp"
#include "to_ptr_tuple.hpp"

namespace rfl::internal {

template <class PtrFieldTuple>
auto flatten_ptr_field_tuple(PtrFieldTuple& _t) { __builtin_trap() /* STUB: not implemented */; }

template <class PtrFieldTuple>
auto field_tuple_to_named_tuple(PtrFieldTuple& _ptr_field_tuple) { __builtin_trap() /* STUB: not implemented */; }

/// Generates a named tuple that contains pointers to the original values in
/// the struct.
template <class T>
auto to_ptr_named_tuple(T&& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal

#endif

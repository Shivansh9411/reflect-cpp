#ifndef RFL_INTERNAL_TO_PTR_FIELD_TUPLE_HPP_
#define RFL_INTERNAL_TO_PTR_FIELD_TUPLE_HPP_

#include <type_traits>

#include "../field_names_t.hpp"
#include "bind_to_tuple.hpp"
#include "has_fields.hpp"
#include "is_empty.hpp"
#include "is_named_tuple.hpp"
#include "nt_to_ptr_named_tuple.hpp"
#include "to_ptr_field.hpp"
#include "wrap_in_fields.hpp"

namespace rfl::internal {

template <class T>
auto to_ptr_field_tuple(T& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal

#endif

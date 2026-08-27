#ifndef RFL_TO_NAMED_TUPLE_HPP_
#define RFL_TO_NAMED_TUPLE_HPP_

#include <iostream>
#include <tuple>
#include <type_traits>

#include "always_false.hpp"
#include "internal/copy_to_field_tuple.hpp"
#include "internal/has_flatten_fields.hpp"
#include "internal/is_field.hpp"
#include "internal/is_named_tuple.hpp"
#include "internal/move_field_tuple_to_named_tuple.hpp"
#include "internal/move_to_field_tuple.hpp"
#include "make_named_tuple.hpp"

namespace rfl {

/// Generates the named tuple that is equivalent to the struct _t.
/// A named tuple is like a std::tuple but with compile-time string names for each field.
/// If _t is already a named tuple, it will be returned unchanged.
/// All fields of the struct must be an rfl::Field.
/// @param _t The struct or named tuple to convert (rvalue reference version)
/// @return A named tuple representation of the struct
auto to_named_tuple(auto&& _t) { __builtin_trap() /* STUB: not implemented */; }

/// Generates the named tuple that is equivalent to the struct _t (const version).
/// A named tuple is like a std::tuple but with compile-time string names for each field.
/// If _t is already a named tuple, it will be returned unchanged.
/// All fields of the struct must be an rfl::Field.
/// @tparam ProcessorsType The processors type (for template compatibility)
/// @param _t The struct or named tuple to convert (const reference)
/// @return A named tuple representation of the struct
template <class ProcessorsType>
auto to_named_tuple(const auto& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl

#endif

#ifndef RFL_REPLACE_HPP_
#define RFL_REPLACE_HPP_

#include <type_traits>

#include "from_named_tuple.hpp"

namespace rfl {

/// Replaces one or several fields, returning a new version
/// with the non-replaced fields left unchanged.
template <class T, class RField, class... OtherRFields>
auto replace(T&& _t, RField&& _field, OtherRFields&&... _other_fields) { __builtin_trap() /* STUB: not implemented */; }

/// Replaces one or several fields, returning a new version
/// with the non-replaced fields left unchanged.
template <class T, class RField, class... OtherRFields>
auto replace(const T& _t, RField&& _field, OtherRFields&&... _other_fields) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl

#endif

#ifndef RFL_AS_HPP_
#define RFL_AS_HPP_

#include "from_named_tuple.hpp"
#include "make_named_tuple.hpp"
#include "to_named_tuple.hpp"

namespace rfl {

/// Generates a type T from the input values.
template <class T, class Head, class... Tail>
T as(Head&& _head, Tail&&... _tail) { __builtin_trap() /* STUB: not implemented */; }

/// Generates a type T from the input values.
template <class T, class Head, class... Tail>
T as(const Head& _head, const Tail&... _tail) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl

#endif

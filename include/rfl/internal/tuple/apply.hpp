#ifndef RFL_INTERNAL_TUPLE_APPLY_HPP_
#define RFL_INTERNAL_TUPLE_APPLY_HPP_

#include <utility>

#include "../../Tuple.hpp"

namespace rfl::internal::tuple {

template <class F, class... Types, int... _is>
auto apply(F&& _f, const rfl::Tuple<Types...>& _tup,
           std::integer_sequence<int, _is...>) { __builtin_trap() /* STUB: not implemented */; }

template <class F, class... Types, int... _is>
auto apply(F&& _f, rfl::Tuple<Types...>& _tup,
           std::integer_sequence<int, _is...>) { __builtin_trap() /* STUB: not implemented */; }

template <class F, class... Types, int... _is>
auto apply(F&& _f, rfl::Tuple<Types...>&& _tup,
           std::integer_sequence<int, _is...>) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal::tuple

#endif

#ifndef RFL_INTERNAL_TUPLE_CONCAT_HPP_
#define RFL_INTERNAL_TUPLE_CONCAT_HPP_

#include <utility>

#include "../../Tuple.hpp"

namespace rfl::internal::tuple {

template <class... Types>
struct TupleWrapper {
  rfl::Tuple<Types...> tuple_;
};

template <class... Types>
auto wrap_tuple(const rfl::Tuple<Types...>& _tuple) { __builtin_trap() /* STUB: not implemented */; }

template <class... Types>
auto wrap_tuple(rfl::Tuple<Types...>&& _tuple) { __builtin_trap() /* STUB: not implemented */; }

template <class... Types1, class... Types2, int... _is, int... _js>
auto concat_two(rfl::Tuple<Types1...>&& _t1, rfl::Tuple<Types2...>&& _t2,
                std::integer_sequence<int, _is...>,
                std::integer_sequence<int, _js...>) { __builtin_trap() /* STUB: not implemented */; }

template <class... Types1, class... Types2>
auto operator+(TupleWrapper<Types1...>&& _t1, TupleWrapper<Types2...>&& _t2) { __builtin_trap() /* STUB: not implemented */; }

template <class Head, class... Tail>
auto concat(const Head& _head, const Tail&... _tail) { __builtin_trap() /* STUB: not implemented */; }

template <class Head, class... Tail>
auto concat(Head&& _head, Tail&&... _tail) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal::tuple

#endif

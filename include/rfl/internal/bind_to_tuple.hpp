#ifndef RFL_INTERNAL_BIND_TO_TUPLE_HPP_
#define RFL_INTERNAL_BIND_TO_TUPLE_HPP_

#include <cassert>
#include <cstddef>
#include <utility>

#include "../Tuple.hpp"
#include "../always_false.hpp"
#include "num_fields.hpp"

namespace rfl::internal {

#define RFL_INTERNAL_TUPLE_VIEW_IF_YOU_SEE_AN_ERROR_REFER_TO_DOCUMENTATION_ON_C_ARRAYS( \
    n, ...)                                                                             \
  auto& [__VA_ARGS__] = _t;                                                             \
  return [](auto&... _refs) { return rfl::make_tuple(&_refs...); }(__VA_ARGS__);

// The following boilerplate code has been generated with
// scripts/bind_to_tuple_impl.py
template <class T, std::size_t _num_fields>
auto bind_to_tuple_impl(auto& _t) { __builtin_trap() /* STUB: not implemented */; }

// End of boilerplate code

#undef RFL_INTERNAL_TUPLE_VIEW_IF_YOU_SEE_AN_ERROR_REFER_TO_DOCUMENTATION_ON_C_ARRAYS

template <class T>
auto bind_to_tuple(T& _t) { __builtin_trap() /* STUB: not implemented */; }

template <class T, typename F>
auto bind_to_tuple(T& _t, const F& _f) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal

#endif

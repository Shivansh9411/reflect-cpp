#ifndef RFL_INTERNAL_TO_STD_ARRAY_HPP_
#define RFL_INTERNAL_TO_STD_ARRAY_HPP_

#include <array>
#include <cstddef>
#include <type_traits>

namespace rfl::internal {

template <class T>
struct StdArrayType {
  using Type = T;
};

template <class T, size_t _n>
struct StdArrayType<T[_n]> {
  using Type =
      std::array<typename StdArrayType<std::remove_cvref_t<T>>::Type, _n>;
  using ValueType = std::remove_cvref_t<T>;
  constexpr static size_t size = _n;
};

template <class T>
using to_std_array_t = typename StdArrayType<T>::Type;

template <class T>
auto to_std_array(T&& _t) { __builtin_trap() /* STUB: not implemented */; }

template <class T>
auto to_std_array(const T& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal

#endif

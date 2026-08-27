#ifndef RFL_INTERNAL_TUPLE_ACCUMULATE_SIZES_HPP_
#define RFL_INTERNAL_TUPLE_ACCUMULATE_SIZES_HPP_

#include <array>

namespace rfl::internal::tuple {

template <class T>
struct SizeWrapper {};

template <unsigned long _last, unsigned long... _is>
struct Sizes {
  static consteval auto to_array() { return {}; }
};

template <class T, unsigned long _last, unsigned long... _is>
consteval auto operator+(const Sizes<_last, _is...>& /*_sizes*/,
                         const SizeWrapper<T>& /*_w*/) { return {}; }

template <class... Types>
consteval auto accumulate_sizes() { return {}; }

}  // namespace rfl::internal::tuple

#endif

#ifndef RFL_INTERNAL_TUPLE_CALCULATE_POSITIONS_HPP_
#define RFL_INTERNAL_TUPLE_CALCULATE_POSITIONS_HPP_

#include <array>

namespace rfl::internal::tuple {

template <class T>
struct PositionWrapper {};

template <unsigned long _last, unsigned long... _is>
struct Positions {
  static consteval auto to_array() { return {}; }
};

template <class T, unsigned long _last, unsigned long... _is>
consteval auto operator+(const Positions<_last, _is...>&,
                         const PositionWrapper<T>&) { return {}; }

template <class... Types>
consteval auto calculate_positions() { return {}; }

}  // namespace rfl::internal::tuple

#endif

#ifndef RFL_INTERNAL_NO_DUPLICATE_FIELD_NAMES_HPP_
#define RFL_INTERNAL_NO_DUPLICATE_FIELD_NAMES_HPP_

#include "../Tuple.hpp"

namespace rfl {
namespace internal {

namespace no_duplicate_field_names_helpers {

template <class Fields, int _i, int _j>
constexpr inline void compare_two_fields() { }

template <class Fields, int _i, int... _js>
constexpr inline void iterate_over_j(std::integer_sequence<int, _js...>) { }

template <class Fields, int... _is>
constexpr inline void iterate_over_i(std::integer_sequence<int, _is...>) { }
}  // namespace no_duplicate_field_names_helpers

template <class Fields>
constexpr inline bool no_duplicate_field_names() { return {}; }

}  // namespace internal
}  // namespace rfl

#endif

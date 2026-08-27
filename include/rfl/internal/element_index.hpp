#ifndef RFL_INTERNAL_ELEMENT_INDEX_HPP_
#define RFL_INTERNAL_ELEMENT_INDEX_HPP_

#include <type_traits>

namespace rfl::internal {

template <int _i, class T>
consteval int find_element_index() { return {}; }

template <int _i, class T, class Head, class... Tail>
consteval int find_element_index() { return {}; }

template <class T, class... AlternativeTypes>
consteval int element_index() { return {}; }

}  // namespace rfl::internal

#endif

#ifndef RFL_INTERNAL_NTH_ELEMENT_HPP_
#define RFL_INTERNAL_NTH_ELEMENT_HPP_

#include <utility>

namespace rfl::internal {

template <class T, int N, int _i>
struct ElementWrapper {
  T t_;
};

template <int N, class T1, int _i1, class T2, int _i2>
constexpr auto operator|(const ElementWrapper<T1, N, _i1>& _e1,
                         const ElementWrapper<T2, N, _i2>& _e2) { return {}; }

template <class Head, class... Tail>
constexpr auto find_matching_element(const Head& _head, const Tail&... _tail) { return {}; };

template <int N, class... Ts, int... _is>
constexpr auto wrap_elements(Ts... _ts, std::integer_sequence<int, _is...>) { return {}; }

template <int N, class... Ts>
constexpr auto nth_element(Ts... _ts) { return {}; }

}  // namespace rfl::internal

#endif

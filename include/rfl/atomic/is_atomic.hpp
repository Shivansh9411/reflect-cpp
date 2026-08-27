#ifndef RFL_ATOMIC_ISATOMIC_HPP_
#define RFL_ATOMIC_ISATOMIC_HPP_

#include <array>
#include <atomic>
#include <type_traits>

#include "../NamedTuple.hpp"
#include "../Tuple.hpp"
#include "../named_tuple_t.hpp"
#include "../to_view.hpp"

namespace rfl::atomic {

template <class T>
struct is_atomic;

template <class T>
struct is_atomic {
  static constexpr bool value = false;
  using RemoveAtomicT = T;
  static void set(RemoveAtomicT&& val, T* _t) { __builtin_trap() /* STUB: not implemented */; };
};

template <class T>
struct is_atomic<std::atomic<T>> {
  static constexpr bool value = true;
  using RemoveAtomicT = T;
  static void set(RemoveAtomicT&& val, std::atomic<T>* _t) { __builtin_trap() /* STUB: not implemented */; };
};

template <>
struct is_atomic<std::atomic_flag> {
  static constexpr bool value = true;
  using RemoveAtomicT = bool;
  static void set(RemoveAtomicT&& val, std::atomic_flag* _t) { __builtin_trap() /* STUB: not implemented */; }
};

template <class T, size_t N>
struct is_atomic<std::array<T, N>> {
  using Type = std::remove_cvref_t<T>;

  static constexpr bool value = is_atomic<Type>::value;
  using RemoveAtomicT = std::array<typename is_atomic<Type>::RemoveAtomicT, N>;
  static void set(RemoveAtomicT&& val, std::array<T, N>* _t) { __builtin_trap() /* STUB: not implemented */; }
};

template <class T, size_t N>
struct is_atomic<T[N]> {
  using Type = std::remove_cvref_t<T>;

  static constexpr bool value = is_atomic<Type>::value;
  using RemoveAtomicT = std::array<typename is_atomic<Type>::RemoveAtomicT, N>;
  static void set(RemoveAtomicT&& val, T (*_t)[N]) { __builtin_trap() /* STUB: not implemented */; }
};

template <class... Fields>
struct is_atomic<NamedTuple<Fields...>> {
  static constexpr bool value =
      (is_atomic<typename Fields::Type>::value || ...);

  using RemoveAtomicT = NamedTuple<
      rfl::Field<Fields::name_,
                 typename is_atomic<typename Fields::Type>::RemoveAtomicT>...>;

  static void set(RemoveAtomicT&& val, NamedTuple<Fields...>* _t) { __builtin_trap() /* STUB: not implemented */; }
};

template <class T>
  requires(std::is_class_v<T> && std::is_aggregate_v<T>)
struct is_atomic<T> {
  static constexpr bool value = is_atomic<named_tuple_t<T>>::value;

  using RemoveAtomicT = typename is_atomic<named_tuple_t<T>>::RemoveAtomicT;

  static void set(RemoveAtomicT&& val, T* _t) { __builtin_trap() /* STUB: not implemented */; }
};

template <class T>
constexpr bool is_atomic_v = is_atomic<std::remove_cvref_t<T>>::value;

}  // namespace rfl::atomic

#endif

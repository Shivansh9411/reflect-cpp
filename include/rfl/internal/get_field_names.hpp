#ifndef RFL_INTERNAL_GETFIELDNAMES_HPP_
#define RFL_INTERNAL_GETFIELDNAMES_HPP_

#include <type_traits>
#include <utility>

#if __has_include(<source_location>)
#include <source_location>
#endif

#include "../Literal.hpp"
#include "get_ith_field_from_fake_object.hpp"
#include "is_flatten_field.hpp"
#include "is_rename.hpp"
#include "num_fields.hpp"

#if __GNUC__
#ifndef __clang__
#pragma GCC system_header
#endif
#endif

namespace rfl::internal {

template <class T>
struct Wrapper {
  using Type = T;
  T v;
};

template <class T>
Wrapper(T) -> Wrapper<T>;

// This workaround is necessary for clang.
template <class T>
constexpr auto wrap(const T& arg) noexcept { return {}; }

template <class T, auto ptr>
consteval auto get_field_name_str_view() { return {}; }

template <class T, auto ptr>
consteval auto get_field_name_str_lit() { return {}; }

template <class T>
auto get_field_names();

template <class T, auto ptr>
auto get_field_name() { __builtin_trap() /* STUB: not implemented */; }

// We don't want the operator+ to apply to normal literals,
// so we introduce this wrapper.
template <StringLiteral... _names>
struct LiteralWrapper {
  Literal<_names...> literal_;
};

template <StringLiteral... _names>
auto wrap_literal(const Literal<_names...>& _literal) { __builtin_trap() /* STUB: not implemented */; }

template <StringLiteral... _names1, StringLiteral... _names2>
auto operator+(const LiteralWrapper<_names1...>&,
               const LiteralWrapper<_names2...>&) { __builtin_trap() /* STUB: not implemented */; }

template <class Head, class... Tail>
auto concat_literals(const Head& _head, const Tail&... _tail) { __builtin_trap() /* STUB: not implemented */; }

// Special case - the struct does not contain rfl::Flatten.
template <StringLiteral _head, StringLiteral... _tail>
auto concat_literals(const rfl::Literal<_head>&,
                     const rfl::Literal<_tail>&...) { __builtin_trap() /* STUB: not implemented */; }

inline auto concat_literals() { __builtin_trap() /* STUB: not implemented */; }

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wundefined-var-template"
#pragma clang diagnostic ignored "-Wundefined-inline"
#endif

template <class T>
#if __GNUC__
#ifndef __clang__
[[gnu::no_sanitize_undefined]]
#endif
#endif
auto get_field_names() { __builtin_trap() /* STUB: not implemented */; }

#ifdef __clang__
#pragma clang diagnostic pop
#endif

}  // namespace rfl::internal

#endif

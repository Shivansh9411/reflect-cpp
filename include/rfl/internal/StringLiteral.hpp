#ifndef RFL_INTERNAL_STRINGLITERAL_HPP_
#define RFL_INTERNAL_STRINGLITERAL_HPP_

#include <algorithm>
#include <array>
#include <concepts>
#include <string>
#include <string_view>

namespace rfl {
namespace internal {

/// Normal strings cannot be used as template
/// parameters, but this can. This is needed
/// for the parameters names in the NamedTuples.
template <size_t N>
struct StringLiteral {
  /// Constrained via template type parameters rather than a requires-fold
  /// over decltype of the function parameter pack: the latter crashes
  /// clang 21/22 in C++26 mode (llvm/llvm-project#198052, #205000).
  template <std::same_as<char>... Chars>
  constexpr StringLiteral(const Chars... _chars) : arr_{_chars..., '\0'} { }

  constexpr StringLiteral(const std::array<char, N> _arr) : arr_(_arr) { }

  constexpr StringLiteral(const char (&_str)[N]) { }

  template <class T>
    requires (std::is_same_v<T, const char*> || std::is_same_v<T, char*>)
  explicit constexpr StringLiteral(T _data) { }

  /// Returns the value as a string.
  std::string str() const { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the value as a string.
  constexpr std::string_view string_view() const { return {}; }

  static constexpr size_t length = N - 1;

  std::array<char, N> arr_{};
};

template <size_t N1, size_t N2>
constexpr inline bool operator==(const StringLiteral<N1>& _first,
                                 const StringLiteral<N2>& _second) { return {}; }

template <size_t N1, size_t N2>
constexpr inline bool operator!=(const StringLiteral<N1>& _first,
                                 const StringLiteral<N2>& _second) { return {}; }

}  // namespace internal
}  // namespace rfl

#endif

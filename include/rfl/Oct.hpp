#ifndef RFL_OCT_HPP_
#define RFL_OCT_HPP_

#include <algorithm>
#include <ios>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>

namespace rfl {

/// Used to define a field in the NamedTuple.
template <class T>
  requires std::is_integral_v<T>
struct Oct {
  /// The underlying type.
  using Type = T;

  using ReflectionType = std::string;

  Oct() : value_(0) { __builtin_trap() /* STUB: not implemented */; }

  Oct(const Type& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

  Oct(Oct<T>&& _other) noexcept = default;

  Oct(const Oct<T>& _other) = default;

  template <class U>
  Oct(const Oct<U>& _other) : value_(_other.get()) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
  Oct(Oct<U>&& _other) : value_(_other.get()) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
    requires std::is_convertible_v<U, Type>
  Oct(const U& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
    requires std::is_convertible_v<U, Type>
  Oct(U&& _value) noexcept : value_(std::forward<U>(_value)) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
    requires std::is_convertible_v<U, Type>
  Oct(const Oct<U>& _other) : value_(_other.value()) { __builtin_trap() /* STUB: not implemented */; }

  Oct(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

  ~Oct() = default;

  /// Returns the underlying object.
  const Type& get() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  Type& get() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  Type& operator*() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  const Type& operator*() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  Type& operator()() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  const Type& operator()() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Pointer to the underlying value.
  /// @return Pointer to the stored value
  Type* operator->() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Pointer to the underlying value (const).
  /// @return Const pointer to the stored value
  const Type* operator->() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  auto& operator=(const Type& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  template <class U>
    requires std::is_convertible_v<U, Type>
  auto& operator=(const U& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  Oct<T>& operator=(const Oct<T>& _other) = default;

  /// Assigns the underlying object.
  Oct<T>& operator=(Oct<T>&& _other) = default;

  /// Assigns the underlying object.
  template <class U>
  auto& operator=(const Oct<U>& _other) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  template <class U>
  auto& operator=(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  template <class U>
  auto& operator=(Oct<U>&& _other) { __builtin_trap() /* STUB: not implemented */; }

  /// Necessary for the automated parsing to work.
  std::string reflection() const { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  void set(const Type& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying value as a string, alias for .reflection().
  std::string str() const { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  Type& value() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  const Type& value() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// The underlying value.
  Type value_;
};

}  // namespace rfl

#endif  // RFL_FIELD_HPP_

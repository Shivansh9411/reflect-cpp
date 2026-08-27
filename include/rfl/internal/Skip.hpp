#ifndef RFL_INTERNAL_SKIP_HPP_
#define RFL_INTERNAL_SKIP_HPP_

#include <optional>
#include <type_traits>

#include "../default.hpp"

namespace rfl::internal {

template <class T, bool _skip_serialization, bool _skip_deserialization>
class Skip {
 private:
  using SelfType = Skip<T, _skip_serialization, _skip_deserialization>;

 public:
  static constexpr bool skip_serialization_ = _skip_serialization;
  static constexpr bool skip_deserialization_ = _skip_deserialization;

  /// The underlying type.
  using Type = T;
  using ReflectionType = std::optional<T>;

  Skip() : value_(Type()) { __builtin_trap() /* STUB: not implemented */; }

  Skip(const Type& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

  Skip(ReflectionType&& _value) noexcept
      : value_(_value ? std::move(*_value) : Type()) { __builtin_trap() /* STUB: not implemented */; }

  Skip(const ReflectionType& _value) : value_(_value ? *_value : Type()) { __builtin_trap() /* STUB: not implemented */; }

  Skip(Type&& _value) noexcept : value_(std::move(_value)) { __builtin_trap() /* STUB: not implemented */; }

  Skip(SelfType&& _skip) noexcept = default;

  Skip(const SelfType& _skip) = default;

  template <class U, bool _skip_s, bool _skip_d>
  Skip(const Skip<U, _skip_s, _skip_d>& _other) : value_(_other.get()) { __builtin_trap() /* STUB: not implemented */; }

  template <class U, bool _skip_s, bool _skip_d>
  Skip(Skip<U, _skip_s, _skip_d>&& _other) : value_(std::move(_other.get())) { __builtin_trap() /* STUB: not implemented */; }
  template <class U>
    requires std::is_convertible_v<U, Type>
  Skip(const U& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
    requires std::is_convertible_v<U, Type>
  Skip(U&& _value) noexcept : value_(std::forward<U>(_value)) { __builtin_trap() /* STUB: not implemented */; }

  template <class U, bool _skip_s, bool _skip_d>
    requires std::is_convertible_v<U, Type>
  Skip(const Skip<U, _skip_s, _skip_d>& _skip) : value_(_skip.value()) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object to its default value.
  template <class U = Type>
    requires std::is_default_constructible_v<U>
  Skip(const Default&) : value_(Type()) { __builtin_trap() /* STUB: not implemented */; }

  ~Skip() = default;

  /// Returns the underlying object.
  Type& get() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  const Type& get() const noexcept { __builtin_trap() /* STUB: not implemented */; }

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
  auto& operator=(Type&& _value) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  template <class U>
    requires std::is_convertible_v<U, Type>
  auto& operator=(const U& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object to its default value.
  template <class U = Type>
    requires std::is_default_constructible_v<U>
  auto& operator=(const Default&) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  SelfType& operator=(const SelfType& _other) = default;

  /// Assigns the underlying object.
  SelfType& operator=(SelfType&& _other) = default;

  /// Assigns the underlying object.
  template <class U, bool _skip_s, bool _skip_d>
  auto& operator=(const Skip<U, _skip_s, _skip_d>& _skip) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  template <class U, bool _skip_s, bool _skip_d>
  auto& operator=(Skip<U, _skip_s, _skip_d>&& _skip) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the ReflectionType - necessary for the serialization to work.
  ReflectionType reflection() const { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  void set(const Type& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object.
  void set(Type&& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  Type& value() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying object.
  const Type& value() const noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// The underlying value
  T value_;
};

}  // namespace rfl::internal

#endif

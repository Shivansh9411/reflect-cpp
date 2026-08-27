#ifndef RFL_POSITIONAL_HPP_
#define RFL_POSITIONAL_HPP_

#include <type_traits>
#include <utility>

#include "default.hpp"

namespace rfl {

/// Marks a field as positional for CLI argument parsing.
/// In CLI contexts, positional fields are passed without names (e.g., "program arg1 arg2").
/// For non-CLI formats (JSON, YAML, etc.), this wrapper is transparent and has no effect.
/// @tparam T The type of the positional field
template <class T>
struct Positional {
  /// The underlying type.
  using Type = T;

  /// Default constructor - requires Type to be default constructible.
  Positional() requires std::is_default_constructible_v<Type>
      : value_(Type()) { __builtin_trap() /* STUB: not implemented */; }

  /// Constructs from a const reference to the value.
  /// @param _value The value to store
  Positional(const Type& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

  /// Constructs from an rvalue reference to the value.
  /// @param _value The value to store (will be moved)
  Positional(Type&& _value) noexcept : value_(std::move(_value)) { __builtin_trap() /* STUB: not implemented */; }

  /// Move constructor.
  /// @param _field The Positional to move from
  Positional(Positional<T>&& _field) noexcept = default;

  /// Copy constructor.
  /// @param _field The Positional to copy from
  Positional(const Positional<T>& _field) = default;

  /// Copy constructor from Positional with compatible type.
  /// @tparam U Type compatible with T
  /// @param _field The Positional to copy the value from
  template <class U>
  Positional(const Positional<U>& _field) : value_(_field.get()) { __builtin_trap() /* STUB: not implemented */; }

  /// Move constructor from Positional with compatible type.
  /// @tparam U Type compatible with T
  /// @param _field The Positional to move the value from
  template <class U>
  Positional(Positional<U>&& _field) : value_(std::move(_field.value_)) { __builtin_trap() /* STUB: not implemented */; }

  /// Constructs from any type convertible to Type (copy).
  /// @tparam U Type convertible to T
  /// @param _value The value to convert and store
  template <class U>
    requires std::is_convertible_v<U, Type>
  Positional(const U& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

  /// Constructs from any type convertible to Type (move).
  /// @tparam U Type convertible to T
  /// @param _value The value to convert and store (will be moved)
  template <class U>
    requires std::is_convertible_v<U, Type>
  Positional(U&& _value) noexcept : value_(std::forward<U>(_value)) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the underlying object to its default value using the Default sentinel.
  /// @tparam U The type (must be default constructible)
  /// @param _ The default sentinel value
  template <class U = Type>
    requires std::is_default_constructible_v<U>
  Positional(const Default&) : value_(Type()) { __builtin_trap() /* STUB: not implemented */; }

  /// Destructor.
  ~Positional() = default;

  /// Returns the underlying value.
  /// @return Const reference to the stored value
  const Type& get() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying value.
  /// @return Reference to the stored value
  Type& get() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Dereference operator - returns the underlying value.
  /// @return Reference to the stored value
  Type& operator*() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Dereference operator (const) - returns the underlying value.
  /// @return Const reference to the stored value
  const Type& operator*() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Function call operator - returns the underlying value.
  /// @return Reference to the stored value
  Type& operator()() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Function call operator (const) - returns the underlying value.
  /// @return Const reference to the stored value
  const Type& operator()() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Pointer to the underlying value.
  /// @return Pointer to the stored value
  Type* operator->() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Pointer to the underlying value (const).
  /// @return Const pointer to the stored value
  const Type* operator->() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns a new value.
  /// @param _value The value to assign
  /// @return Reference to this Positional
  auto& operator=(const Type& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns a new value (move version).
  /// @param _value The value to assign (will be moved)
  /// @return Reference to this Positional
  auto& operator=(Type&& _value) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns from any type convertible to the underlying type.
  /// @tparam U Type convertible to T
  /// @param _value The value to convert and assign
  /// @return Reference to this Positional
  template <class U>
    requires std::is_convertible_v<U, Type>
  auto& operator=(const U& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns the value to its default using the Default sentinel.
  /// @tparam U The type (must be default constructible)
  /// @param The default sentinel value
  /// @return Reference to this Positional
  template <class U = Type>
    requires std::is_default_constructible_v<U>
  auto& operator=(const Default&) { __builtin_trap() /* STUB: not implemented */; }

  /// Copy assignment operator.
  /// @param _field The Positional to copy from
  /// @return Reference to this Positional
  Positional<T>& operator=(const Positional<T>& _field) = default;

  /// Move assignment operator.
  /// @param _field The Positional to move from
  /// @return Reference to this Positional
  Positional<T>& operator=(Positional<T>&& _field) = default;

  /// Assigns from another Positional with compatible type (copy).
  /// @tparam U Type compatible with T
  /// @param _field The Positional to copy the value from
  /// @return Reference to this Positional
  template <class U>
  auto& operator=(const Positional<U>& _field) { __builtin_trap() /* STUB: not implemented */; }

  /// Assigns from another Positional with compatible type (move).
  /// @tparam U Type compatible with T
  /// @param _field The Positional to move the value from
  /// @return Reference to this Positional
  template <class U>
  auto& operator=(Positional<U>&& _field) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the value (copy version).
  /// @param _value The value to set
  void set(const Type& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Sets the value (move version).
  /// @param _value The value to set (will be moved)
  void set(Type&& _value) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying value.
  /// @return Reference to the stored value
  Type& value() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the underlying value (const).
  /// @return Const reference to the stored value
  const Type& value() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// The underlying value.
  Type value_;
};

}  // namespace rfl

#endif

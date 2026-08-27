#ifndef RFL_OBJECT_HPP_
#define RFL_OBJECT_HPP_

#include <algorithm>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

#include "Result.hpp"

namespace rfl {

/// Used to embed additional fields for which the names cannot be known in
/// advance and can therefore not be encoded in the struct.
/// This is an ordered associative container that preserves insertion order,
/// unlike std::map. Useful for JSON objects with unknown or dynamic keys.
/// @tparam T The value type stored in the object
template <class T>
class Object {
 public:
  using DataType = std::vector<std::pair<std::string, T>>;
  using Type = T;

  /// We want this to behave as similarly to C++ standard containers as
  /// possible.
  using key_type = std::string;
  using mapped_type = T;
  using value_type = std::pair<std::string, T>;
  using size_type = typename DataType::size_type;
  using difference_type = typename DataType::difference_type;
  using reference = value_type&;
  using const_reference = const value_type&;
  using pointer = typename DataType::pointer;
  using const_pointer = typename DataType::const_pointer;
  using iterator = typename DataType::iterator;
  using const_iterator = typename DataType::const_iterator;
  using reverse_iterator = typename DataType::reverse_iterator;
  using const_reverse_iterator = typename DataType::const_reverse_iterator;

  /// Default constructor - creates an empty object.
  Object() : data_(), i_(0) { __builtin_trap() /* STUB: not implemented */; }

  /// Copy constructor.
  /// @param _f The object to copy from
  Object(const Object<T>& _f) = default;

  /// Move constructor.
  /// @param _f The object to move from
  Object(Object<T>&& _f) noexcept = default;

  /// Destructor.
  ~Object() = default;

  /// Iterator to the beginning.
  /// @return Iterator to the first element
  auto begin() { __builtin_trap() /* STUB: not implemented */; }

  /// Iterator to the beginning (const version).
  /// @return Const iterator to the first element
  auto begin() const { __builtin_trap() /* STUB: not implemented */; }

  /// Const iterator to the beginning.
  /// @return Const iterator to the first element
  auto cbegin() const { __builtin_trap() /* STUB: not implemented */; }

  /// Iterator to the end.
  /// @return Iterator past the last element
  auto end() { __builtin_trap() /* STUB: not implemented */; }

  /// Iterator to the end (const version).
  /// @return Const iterator past the last element
  auto end() const { __builtin_trap() /* STUB: not implemented */; }

  /// Const iterator to the end.
  /// @return Const iterator past the last element
  auto cend() const { __builtin_trap() /* STUB: not implemented */; }

  /// Reverse iterator to the beginning (points to last element).
  /// @return Reverse iterator to the last element
  auto rbegin() { __builtin_trap() /* STUB: not implemented */; }

  /// Reverse iterator to the beginning (const version).
  /// @return Const reverse iterator to the last element
  auto rbegin() const { __builtin_trap() /* STUB: not implemented */; }

  /// Const reverse iterator to the beginning.
  /// @return Const reverse iterator to the last element
  auto crbegin() const { __builtin_trap() /* STUB: not implemented */; }

  /// Reverse iterator to the end (points before first element).
  /// @return Reverse iterator before the first element
  auto rend() { __builtin_trap() /* STUB: not implemented */; }

  /// Reverse iterator to the end (const version).
  /// @return Const reverse iterator before the first element
  auto rend() const { __builtin_trap() /* STUB: not implemented */; }

  /// Const reverse iterator to the end.
  /// @return Const reverse iterator before the first element
  auto crend() const { __builtin_trap() /* STUB: not implemented */; }

  /// Copy assignment operator.
  /// @param _f The object to copy from
  /// @return Reference to this object
  Object<T>& operator=(const Object<T>& _f) = default;

  /// Move assignment operator.
  /// @param _f The object to move from
  /// @return Reference to this object
  Object<T>& operator=(Object<T>&& _f) = default;

  /// Whether the object is empty.
  /// @return true if the object contains no elements
  auto empty() const { __builtin_trap() /* STUB: not implemented */; }

  /// The number of elements currently inside the object.
  /// @return The number of key-value pairs
  auto size() const { __builtin_trap() /* STUB: not implemented */; }

  /// Counts occurrences of a key (0 or 1 since keys should be unique).
  /// @param key The key to count
  /// @return The number of elements with the specified key (typically 0 or 1)
  std::size_t count(const key_type& key) const { __builtin_trap() /* STUB: not implemented */; }

  /// The maximum possible size of the object.
  /// @return The maximum number of elements that can be stored
  auto max_size() const { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts new elements at the end (variadic copy version).
  /// @tparam Args Types of the values to insert
  /// @param _values The key-value pairs to insert
  template <class... Args>
  void insert(const Args&... _values) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts new elements at the end (variadic move version).
  /// @tparam Args Types of the values to insert
  /// @param _values The key-value pairs to insert (will be moved)
  template <class... Args>
  void insert(Args&&... _values) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts a new key-value pair at the end (copy version).
  /// @param _k The key
  /// @param _v The value to associate with the key
  void insert(const std::string& _k, const T& _v) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts a new key-value pair at the end (value move version).
  /// @param _k The key
  /// @param _v The value to associate with the key (will be moved)
  void insert(const std::string& _k, T&& _v) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts a new key-value pair at the end (both move version).
  /// @param _k The key (will be moved)
  /// @param _v The value to associate with the key (will be moved)
  void insert(std::string&& _k, T&& _v) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts a new key-value pair at the end (string_view key, copy value).
  /// @param _k The key as a string_view
  /// @param _v The value to associate with the key
  void insert(const std::string_view& _k, const T& _v) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts a new key-value pair at the end (string_view key, move value).
  /// @param _k The key as a string_view
  /// @param _v The value to associate with the key (will be moved)
  void insert(const std::string_view& _k, T&& _v) { __builtin_trap() /* STUB: not implemented */; }

  /// Alias for insert that primarily exists for compatibility with standard containers.
  /// Emplaces elements in-place at the end (move version).
  /// @tparam Args Types of the arguments to forward
  /// @param _args The arguments to forward to insert
  template <class... Args>
  void emplace(Args&&... _args) { __builtin_trap() /* STUB: not implemented */; }

  /// Alias for insert that primarily exists for compatibility with standard containers.
  /// Emplaces elements in-place at the end (copy version).
  /// @tparam Args Types of the arguments to forward
  /// @param _args The arguments to forward to insert
  template <class... Args>
  void emplace(const Args&... _args) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts several new elements at the end from an iterator range.
  /// @tparam InputIt Iterator type
  /// @param _first Iterator to the first element to insert
  /// @param _last Iterator past the last element to insert
  template <class InputIt>
  void insert_range(InputIt _first, InputIt _last) { __builtin_trap() /* STUB: not implemented */; }

  /// Inserts several new elements at the end from a range.
  /// @tparam RangeType Type of the range
  /// @param _range The range of elements to insert
  template <class RangeType>
  void insert_range(RangeType _range) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the element signified by the key or creates a new one.
  /// If the key doesn't exist, inserts a default-constructed value.
  /// @param _key The key to look up or create
  /// @return Reference to the value associated with the key
  T& operator[](const std::string& _key) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the element signified by the key or creates a new one (move version).
  /// If the key doesn't exist, inserts a default-constructed value.
  /// @param _key The key to look up or create (will be moved)
  /// @return Reference to the value associated with the key
  T& operator[](std::string&& _key) { __builtin_trap() /* STUB: not implemented */; }

  /// Deletes all elements from the object.
  void clear() { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the element signified by the key or throws an exception.
  /// @param _key The key to look up
  /// @return Reference to the value associated with the key
  /// @throws std::runtime_error if the key is not found
  T& at(const std::string& _key) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the element signified by the key or throws an exception (const version).
  /// @param _key The key to look up
  /// @return Const reference to the value associated with the key
  /// @throws std::runtime_error if the key is not found
  const T& at(const std::string& _key) const { __builtin_trap() /* STUB: not implemented */; }

  /// Returns a result wrapping the element signified by the key.
  /// This is a non-throwing alternative to at().
  /// @param _key The key to look up
  /// @return Result containing the value if found, or an error if not found
  Result<T> get(const std::string& _key) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Equality comparison. Two objects are equal if they contain the same
  /// key-value pairs in the same order. Note that the comparison is positional
  /// rather than set-based, because rfl::Object preserves insertion order and
  /// may contain duplicate keys.
  /// @param _lhs The left-hand side object
  /// @param _rhs The right-hand side object
  /// @return true if both objects contain the same key-value pairs in the same
  /// order
  friend bool operator==(const Object<T>& _lhs, const Object<T>& _rhs) { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// Finds the index of a key in the data vector.
  /// Uses a rotating search pattern starting from i_ for better cache locality.
  /// @param _key The key to find
  /// @return The index of the key, or size() if not found
  size_t find(const std::string& _key) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// The underlying data storage - vector of key-value pairs
  DataType data_;

  /// Allows faster access by remembering the last accessed position
  mutable size_t i_;
};

}  // namespace rfl

#endif

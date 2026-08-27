#ifndef RFL_CBOR_READER_HPP_
#define RFL_CBOR_READER_HPP_

#include <cstddef>
#include <exception>
#include <jsoncons/json.hpp>
#include <string>
#include <type_traits>
#include <vector>

#include "../Bytestring.hpp"
#include "../Result.hpp"
#include "../Vectorstring.hpp"
#include "../always_false.hpp"
#include "../internal/ptr_cast.hpp"

namespace rfl::cbor {

/// Reader class for deserializing CBOR (Concise Binary Object Representation) data.
/// This class provides the interface for parsing CBOR format into C++ objects.
/// CBOR is a binary data serialization format that is more compact than JSON while
/// maintaining similar data model capabilities.
class Reader {
 public:
  /// Represents a CBOR array during deserialization.
  /// Wraps a pointer to the underlying jsoncons JSON value representing the array.
  struct CBORInputArray {
    jsoncons::json* val_;
  };

  /// Represents a CBOR object during deserialization.
  /// Wraps a pointer to the underlying jsoncons JSON value representing the object.
  struct CBORInputObject {
    jsoncons::json* val_;
  };

  /// Represents a variant CBOR value during deserialization.
  /// Can hold any CBOR type (array, object, primitive, etc.).
  /// Wraps a pointer to the underlying jsoncons JSON value.
  struct CBORInputVar {
    jsoncons::json* val_;
  };

  using InputArrayType = CBORInputArray;
  using InputObjectType = CBORInputObject;
  using InputVarType = CBORInputVar;

  /// Constructs a new CBOR Reader.
  Reader() { __builtin_trap() /* STUB: not implemented */; }

  ~Reader() = default;

  /// Compile-time flag indicating whether type T has a custom constructor from CBOR.
  /// If true, the type provides a static from_cbor_obj() method for custom deserialization.
  template <class T>
  static constexpr bool has_custom_constructor =
      (requires(InputVarType var) { T::from_cbor_obj(var); });

  /// Retrieves a field from a CBOR array by index.
  /// @param _idx The zero-based index of the element to retrieve
  /// @param _arr The CBOR array to read from
  /// @return Result containing the field value, or an error if index is out of bounds
  rfl::Result<InputVarType> get_field_from_array(
      const size_t _idx, const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Retrieves a field from a CBOR object by name.
  /// @param _name The name of the field to retrieve
  /// @param _obj The CBOR object to read from
  /// @return Result containing the field value, or an error if field is not found
  rfl::Result<InputVarType> get_field_from_object(
      const std::string& _name, const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Checks if a CBOR value is empty or null.
  /// @param _var The CBOR value to check
  /// @return true if the value is null, false otherwise
  bool is_empty(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts a CBOR value to a basic C++ type.
  /// Supports strings, bytesstrings, booleans, floating-point numbers, and integers.
  /// @tparam T The target C++ type
  /// @param _var The CBOR value to convert
  /// @return Result containing the converted value, or an error if conversion fails
  template <class T>
  rfl::Result<T> to_basic_type(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts a CBOR value to an array.
  /// @param _var The CBOR value to convert
  /// @return Result containing the array, or an error if value is not an array
  rfl::Result<InputArrayType> to_array(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts a CBOR value to an object.
  /// @param _var The CBOR value to convert
  /// @return Result containing the object, or an error if value is not an object
  rfl::Result<InputObjectType> to_object(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all elements from a CBOR array using a provided array reader.
  /// The array reader's read() method is called for each element in the array.
  /// @tparam ArrayReader Type that provides a read() method for processing elements
  /// @param _array_reader The reader object used to process each array element
  /// @param _arr The CBOR array to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class ArrayReader>
  std::optional<Error> read_array(const ArrayReader& _array_reader,
                                  const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all key-value pairs from a CBOR object using a provided object reader.
  /// The object reader's read() method is called for each key-value pair.
  /// @tparam ObjectReader Type that provides a read() method for processing key-value pairs
  /// @param _object_reader The reader object used to process each field
  /// @param _obj The CBOR object to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class ObjectReader>
  std::optional<Error> read_object(const ObjectReader& _object_reader,
                                   const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Uses a type's custom constructor to deserialize from CBOR.
  /// Calls the type's static from_cbor_obj() method for custom deserialization logic.
  /// @tparam T The type to construct, must have a from_cbor_obj() static method
  /// @param _var The CBOR value to deserialize from
  /// @return Result containing the constructed object, or an error if construction fails
  template <class T>
  rfl::Result<T> use_custom_constructor(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::cbor

#endif

#ifndef RFL_JSON_READER_HPP_
#define RFL_JSON_READER_HPP_

#if __has_include(<yyjson.h>)
#include <yyjson.h>
#else
#include "../thirdparty/yyjson.h"
#endif

#include <exception>
#include <optional>
#include <string>
#include <string_view>
#include <type_traits>

#include "../Result.hpp"
#include "../always_false.hpp"

namespace rfl {
namespace json {

/// Reader class for deserializing JSON (JavaScript Object Notation) data.
/// This class provides the interface for parsing JSON format into C++ objects.
/// Uses the yyjson library for high-performance JSON parsing.
struct Reader {
  /// Represents a JSON array during deserialization.
  /// Wraps a pointer to the underlying yyjson value representing the array.
  struct YYJSONInputArray {
    YYJSONInputArray(yyjson_val* _val) : val_(_val) { __builtin_trap() /* STUB: not implemented */; }
    yyjson_val* val_;
  };

  /// Represents a JSON object during deserialization.
  /// Wraps a pointer to the underlying yyjson value representing the object.
  struct YYJSONInputObject {
    YYJSONInputObject(yyjson_val* _val) : val_(_val) { __builtin_trap() /* STUB: not implemented */; }
    yyjson_val* val_;
  };

  /// Represents a variant JSON value during deserialization.
  /// Can hold any JSON type (array, object, string, number, boolean, null).
  /// Wraps a pointer to the underlying yyjson value.
  struct YYJSONInputVar {
    YYJSONInputVar() : val_(nullptr) { __builtin_trap() /* STUB: not implemented */; }
    YYJSONInputVar(yyjson_val* _val) : val_(_val) { __builtin_trap() /* STUB: not implemented */; }
    yyjson_val* val_;
  };

  using InputArrayType = YYJSONInputArray;
  using InputObjectType = YYJSONInputObject;
  using InputVarType = YYJSONInputVar;

  /// Compile-time flag indicating whether type T has a custom constructor from JSON.
  /// If true, the type provides a static from_json_obj() method for custom deserialization.
  template <class T>
  static constexpr bool has_custom_constructor =
      (requires(InputVarType var) { T::from_json_obj(var); });

  /// Retrieves an element from a JSON array by index.
  /// @param _idx The zero-based index of the element to retrieve
  /// @param _arr The JSON array to read from
  /// @return Result containing the element value, or an error if index is out of bounds
  rfl::Result<InputVarType> get_field_from_array(
      const size_t _idx, const InputArrayType _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Retrieves a field from a JSON object by name.
  /// @param _name The name of the field to retrieve
  /// @param _obj The JSON object to read from
  /// @return Result containing the field value, or an error if field is not found
  rfl::Result<InputVarType> get_field_from_object(
      const std::string& _name, const InputObjectType _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Checks if a JSON value is empty or null.
  /// @param _var The JSON value to check
  /// @return true if the value is null or not set, false otherwise
  bool is_empty(const InputVarType _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all elements from a JSON array using a provided array reader.
  /// The array reader's read() method is called for each element in the array.
  /// @tparam ArrayReader Type that provides a read() method for processing elements
  /// @param _array_reader The reader object used to process each array element
  /// @param _arr The JSON array to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class ArrayReader>
  std::optional<Error> read_array(const ArrayReader& _array_reader,
                                  const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all key-value pairs from a JSON object using a provided object reader.
  /// The object reader's read() method is called for each key-value pair.
  /// @tparam ObjectReader Type that provides a read() method for processing key-value pairs
  /// @param _object_reader The reader object used to process each field
  /// @param _obj The JSON object to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class ObjectReader>
  std::optional<Error> read_object(const ObjectReader& _object_reader,
                                   const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts a JSON value to a basic C++ type.
  /// Supports strings, booleans, floating-point numbers, and integers (signed/unsigned).
  /// @tparam T The target C++ type
  /// @param _var The JSON value to convert
  /// @return Result containing the converted value, or an error if conversion fails
  template <class T>
  rfl::Result<T> to_basic_type(const InputVarType _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts a JSON value to an array.
  /// @param _var The JSON value to convert
  /// @return Result containing the array, or an error if value is not an array
  rfl::Result<InputArrayType> to_array(const InputVarType _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts a JSON value to an object.
  /// @param _var The JSON value to convert
  /// @return Result containing the object, or an error if value is not an object
  rfl::Result<InputObjectType> to_object(
      const InputVarType _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Uses a type's custom constructor to deserialize from JSON.
  /// Calls the type's static from_json_obj() method for custom deserialization logic.
  /// @tparam T The type to construct, must have a from_json_obj() static method
  /// @param _var The JSON value to deserialize from
  /// @return Result containing the constructed object, or an error if construction fails
  template <class T>
  rfl::Result<T> use_custom_constructor(
      const InputVarType _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace json
}  // namespace rfl

#endif

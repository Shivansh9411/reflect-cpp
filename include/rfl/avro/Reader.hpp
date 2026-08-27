#ifndef RFL_AVRO_READER_HPP_
#define RFL_AVRO_READER_HPP_

#include <avro.h>

#include <cstddef>
#include <exception>
#include <string>
#include <string_view>
#include <type_traits>

#include "../Result.hpp"
#include "../always_false.hpp"
#include "../concepts.hpp"
#include "../internal/is_literal.hpp"
#include "../parsing/schemaful/IsSchemafulReader.hpp"

namespace rfl::avro {

struct Reader {
  struct AVROInputArray {
    const avro_value_t* val_;
  };

  struct AVROInputObject {
    const avro_value_t* val_;
  };

  struct AVROInputMap {
    const avro_value_t* val_;
  };

  struct AVROInputUnion {
    const avro_value_t* val_;
  };

  struct AVROInputVar {
    const avro_value_t* val_;
  };

  using InputArrayType = AVROInputArray;
  using InputObjectType = AVROInputObject;
  using InputMapType = AVROInputMap;
  using InputUnionType = AVROInputUnion;
  using InputVarType = AVROInputVar;

  template <class T>
  static constexpr bool has_custom_constructor =
      (requires(InputVarType var) { T::from_avro_obj(var); });

  /// Checks if the given Avro value is empty (null type).
  /// @param _var The Avro value to check
  /// @return true if the value is of type AVRO_NULL, false otherwise
  bool is_empty(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts an Avro value to a basic C++ type.
  /// Supports strings, byte containers, booleans, floating-point numbers, 
  /// integers, and literal types (enums).
  /// @tparam T The target C++ type to convert to
  /// @param _var The Avro value to convert
  /// @return A Result containing the converted value or an error
  template <class T>
  rfl::Result<T> to_basic_type(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts an Avro value to an array type.
  /// @param _var The Avro value to convert
  /// @return A Result containing an InputArrayType or an error if the value is not an array
  rfl::Result<InputArrayType> to_array(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts an Avro value to an object (record) type.
  /// In Avro, objects are represented as records with named fields.
  /// @param _var The Avro value to convert
  /// @return A Result containing an InputObjectType or an error if the value is not a record
  rfl::Result<InputObjectType> to_object(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts an Avro value to a map type.
  /// Avro maps are key-value containers where keys are strings.
  /// @param _var The Avro value to convert
  /// @return A Result containing an InputMapType or an error if the value is not a map
  rfl::Result<InputMapType> to_map(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Converts an Avro value to a union type.
  /// Avro unions allow a value to be one of several types.
  /// @param _var The Avro value to convert
  /// @return A Result containing an InputUnionType or an error if the value is not a union
  rfl::Result<InputUnionType> to_union(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all elements from an Avro array using the provided array reader.
  /// @tparam ArrayReader The type of reader that processes individual array elements
  /// @param _array_reader The reader object that processes each element
  /// @param _arr The Avro array to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class ArrayReader>
  std::optional<Error> read_array(const ArrayReader& _array_reader,
                                  const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all key-value pairs from an Avro map using the provided map reader.
  /// @tparam MapReader The type of reader that processes individual map entries
  /// @param _map_reader The reader object that processes each key-value pair
  /// @param _map The Avro map to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class MapReader>
  std::optional<Error> read_map(const MapReader& _map_reader,
                                const InputMapType& _map) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads all fields from an Avro record (object) using the provided object reader.
  /// Fields are accessed by their index in the schema definition.
  /// @tparam ObjectReader The type of reader that processes individual object fields
  /// @param _object_reader The reader object that processes each field
  /// @param _obj The Avro record to read from
  /// @return std::nullopt on success, or an Error if reading fails
  template <class ObjectReader>
  std::optional<Error> read_object(const ObjectReader& _object_reader,
                                   const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Reads an Avro union value and converts it to the appropriate variant type.
  /// Determines which branch of the union is active and reads that value.
  /// @tparam VariantType The C++ variant type to construct
  /// @tparam UnionReaderType The type of reader that handles union alternatives
  /// @param _union The Avro union to read from
  /// @return A Result containing the variant or an error
  template <class VariantType, class UnionReaderType>
  rfl::Result<VariantType> read_union(
      const InputUnionType& _union) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Uses a custom constructor to create an object from an Avro value.
  /// The type T must provide a static method T::from_avro_obj(InputVarType).
  /// @tparam T The type to construct
  /// @param _var The Avro value to construct from
  /// @return A Result containing the constructed object or an error
  template <class T>
  rfl::Result<T> use_custom_constructor(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }
};

static_assert(parsing::schemaful::IsSchemafulReader<Reader>,
              "This must be a schemaful reader.");

}  // namespace rfl::avro

#endif

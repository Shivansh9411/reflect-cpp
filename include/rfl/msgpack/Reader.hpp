#ifndef RFL_MSGPACK_READER_HPP_
#define RFL_MSGPACK_READER_HPP_

#include <msgpack.h>

#include <cstddef>
#include <exception>
#include <optional>
#include <string>
#include <string_view>

#include "../Result.hpp"
#include "../always_false.hpp"
#include "../concepts.hpp"
#include "../internal/ptr_cast.hpp"

namespace rfl {
namespace msgpack {

struct Reader {
  using InputArrayType = msgpack_object_array;
  using InputObjectType = msgpack_object_map;
  using InputVarType = msgpack_object;

  /**
   * @brief Checks if type T has a custom constructor from a msgpack object.
   * @tparam T The type to check.
   */
  template <class T>
  static constexpr bool has_custom_constructor =
      (requires(InputVarType var) { T::from_msgpack_obj(var); });

  /**
   * @brief Retrieves a field from a msgpack array by index.
   * @param _idx The index of the field to retrieve.
   * @param _arr The msgpack array.
   * @return The field at the given index or an error if out of bounds.
   */
  rfl::Result<InputVarType> get_field_from_array(
      const size_t _idx, const InputArrayType _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Retrieves a field from a msgpack object by name.
   * @param _name The name of the field to retrieve.
   * @param _obj The msgpack object.
   * @return The value of the field or an error if not found.
   */
  rfl::Result<InputVarType> get_field_from_object(
      const std::string& _name, const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Checks if a msgpack object is empty (nil).
   * @param _var The msgpack object to check.
   * @return True if the object is nil, false otherwise.
   */
  bool is_empty(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Converts a msgpack object to a basic C++ type.
   * Basic types include strings, byte containers, booleans,
   * floating-point numbers, integers, and literal types (enums).
   * @tparam T The target type.
   * @param _var The msgpack object to convert.
   * @return The converted value or an error if conversion fails.
   */
  template <class T>
  rfl::Result<T> to_basic_type(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Converts a msgpack object to an array type.
   * @param _var The msgpack object to convert.
   * @return The array or an error if conversion fails.
   */
  rfl::Result<InputArrayType> to_array(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Converts a msgpack object to a map/object type.
   * @param _var The msgpack object to convert.
   * @return The object or an error if conversion fails.
   */
  rfl::Result<InputObjectType> to_object(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads all elements of a msgpack array using a provided reader.
   * @tparam ArrayReader The type of the array reader.
   * @param _array_reader The reader to use for each element.
   * @param _arr The msgpack array to read.
   * @return An optional error if any element fails to be read.
   */
  template <class ArrayReader>
  std::optional<Error> read_array(const ArrayReader& _array_reader,
                                  const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads all fields of a msgpack object using a provided reader.
   * @tparam ObjectReader The type of the object reader.
   * @param _object_reader The reader to use for each field.
   * @param _obj The msgpack object to read.
   * @return An optional error if any field fails to be read.
   */
  template <class ObjectReader>
  std::optional<Error> read_object(const ObjectReader& _object_reader,
                                   const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Uses a custom constructor to convert a msgpack object to type T.
   * @tparam T The target type.
   * @param _var The msgpack object to convert.
   * @return The constructed object or an error if construction fails.
   */
  template <class T>
  rfl::Result<T> use_custom_constructor(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace msgpack
}  // namespace rfl

#endif

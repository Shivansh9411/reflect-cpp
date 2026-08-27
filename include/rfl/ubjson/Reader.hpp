#ifndef RFL_UBJSON_READER_HPP_
#define RFL_UBJSON_READER_HPP_

#include <cstddef>
#include <exception>
#include <jsoncons/json.hpp>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#include "../Bytestring.hpp"
#include "../Result.hpp"
#include "../Vectorstring.hpp"
#include "../always_false.hpp"
#include "../internal/ptr_cast.hpp"

namespace rfl::ubjson {

class Reader {
 public:
  struct UBJSONInputArray {
    jsoncons::json* val_;
  };

  struct UBJSONInputObject {
    jsoncons::json* val_;
  };

  struct UBJSONInputVar {
    jsoncons::json* val_;
  };

  using InputArrayType = UBJSONInputArray;
  using InputObjectType = UBJSONInputObject;
  using InputVarType = UBJSONInputVar;

  Reader() { __builtin_trap() /* STUB: not implemented */; }

  ~Reader() = default;

  template <class T>
  static constexpr bool has_custom_constructor =
      (requires(InputVarType var) { T::from_ubjson_obj(var); });

  rfl::Result<InputVarType> get_field_from_array(
      const size_t _idx, const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  rfl::Result<InputVarType> get_field_from_object(
      const std::string& _name, const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  bool is_empty(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  rfl::Result<T> to_basic_type(const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  rfl::Result<InputArrayType> to_array(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  rfl::Result<InputObjectType> to_object(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <class ArrayReader>
  std::optional<Error> read_array(const ArrayReader& _array_reader,
                                  const InputArrayType& _arr) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <class ObjectReader>
  std::optional<Error> read_object(const ObjectReader& _object_reader,
                                   const InputObjectType& _obj) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  rfl::Result<T> use_custom_constructor(
      const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::ubjson

#endif

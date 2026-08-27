#ifndef RFL_PARSING_PARSER_ARRAY_HPP_
#define RFL_PARSING_PARSER_ARRAY_HPP_

#include <array>
#include <map>
#include <type_traits>

#include "../Ref.hpp"
#include "../Result.hpp"
#include "../always_false.hpp"
#include "../internal/ptr_cast.hpp"
#include "ArrayReader.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "call_destructors_on_array_where_necessary.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_array : std::false_type {};

template <class T, size_t _size>
struct is_array<std::array<T, _size>> : std::true_type {
  using element_type = T;
  static constexpr size_t size = _size;
};

template <class T>
constexpr bool is_array_v = is_array<std::remove_cvref_t<T>>::value;

template <class R, class W, class T, size_t _size, class ProcessorsType>
struct ParserArray {
 public:
  using InputArrayType = typename R::InputArrayType;
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  /**
   * @brief Reads a std::array from the input.
   * @param _r The reader to use.
   * @param _var The input variable to read.
   * @return A Result containing the parsed array or an error.
   */
  static Result<std::array<T, _size>> read(const R& _r,
                                           const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a std::array to the output.
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _arr The array to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const std::array<T, _size>& _arr,
                    const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for std::array.
   * @param _definitions The map of definitions to add to.
   * @return The schema type for std::array.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

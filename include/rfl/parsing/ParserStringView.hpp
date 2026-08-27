#ifndef RFL_PARSING_PARSER_STRING_VIEW_HPP_
#define RFL_PARSING_PARSER_STRING_VIEW_HPP_

#include <cstring>
#include <map>
#include <string>
#include <string_view>

#include "../Result.hpp"
#include "../always_false.hpp"
#include "../internal/allow_raw_ptrs_v.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_string_view : std::false_type {};

template <>
struct is_string_view<std::string_view> : std::true_type {};

template <class T>
constexpr bool is_string_view_v = is_string_view<std::remove_cvref_t<T>>::value;

template <class R, class W, class ProcessorsType>
struct ParserStringView {
  using InputVarType = typename R::InputVarType;

  /**
   * @brief Reads a string_view from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed string_view or an error.
   */
  static Result<std::string_view> read(const R& _r,
                                       const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a string_view to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _str The string_view to write.
   * @param _p The parent object.
   */
  template <class P>
  static void write(const W& _w, const std::string_view& _str, const P& _p) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the string_view.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

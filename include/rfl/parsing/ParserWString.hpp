#ifndef RFL_PARSING_PARSER_WSTRING_HPP_
#define RFL_PARSING_PARSER_WSTRING_HPP_

#include <map>

#include "../Result.hpp"
#include "../always_false.hpp"
#include "../internal/strings/utf8_conversions.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_wstring : std::false_type {};

template <>
struct is_wstring<std::wstring> : std::true_type {};

template <class T>
constexpr bool is_wstring_v = is_wstring<std::remove_cvref_t<T>>::value;

template <class R, class W, class ProcessorsType>
struct ParserWString {
 public:
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  /**
   * @brief Reads a wstring from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed wstring or an error.
   */
  static Result<std::wstring> read(const R& _r,
                                   const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a wstring to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _str The wstring to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const std::wstring& _str, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the wstring.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

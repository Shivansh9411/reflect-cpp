#ifndef RFL_PARSING_PARSER_FILEPATH_HPP_
#define RFL_PARSING_PARSER_FILEPATH_HPP_

#include <filesystem>
#include <map>
#include <string>
#include <type_traits>

#include "../Result.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_filepath : std::false_type {};

template <>
struct is_filepath<std::filesystem::path> : std::true_type {};

template <class T>
constexpr bool is_filepath_v = is_filepath<std::remove_cvref_t<T>>::value;

template <class R, class W, class ProcessorsType>
struct ParserFilepath {
  using InputVarType = typename R::InputVarType;

  /**
   * @brief Reads a std::filesystem::path from the input.
   * @param _r The reader to use.
   * @param _var The input variable to read.
   * @return A Result containing the parsed path or an error.
   */
  static Result<std::filesystem::path> read(const R& _r,
                                            const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a std::filesystem::path to the output.
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _p The path to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const std::filesystem::path& _p,
                    const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for std::filesystem::path.
   * @param _definitions The map of definitions to add to.
   * @return The schema type for std::filesystem::path.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

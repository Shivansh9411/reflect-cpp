#ifndef RFL_PARSING_PARSER_RESULT_HPP_
#define RFL_PARSING_PARSER_RESULT_HPP_

#include <map>
#include <type_traits>

#include "../Field.hpp"
#include "../NamedTuple.hpp"
#include "../Result.hpp"
#include "../internal/StringLiteral.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_result : std::false_type {};

template <class T>
struct is_result<Result<T>> : std::true_type {};

template <class T>
constexpr bool is_result_v = is_result<std::remove_cvref_t<T>>::value;

template <class R, class W, class ResultType, class ProcessorsType>
struct ParserResult {
  using T = typename ResultType::value_type;

  using InputVarType = typename R::InputVarType;

  using ErrorType = NamedTuple<Field<"error", std::string>>;
  using VariantType = std::variant<std::remove_cvref_t<T>, ErrorType>;

  /**
   * @brief Reads a Result from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed Result or an error.
   */
  static Result<Result<T>> read(const R& _r,
                                const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a Result to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _r The Result to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const Result<T>& _r, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the Result.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

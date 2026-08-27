#ifndef RFL_PARSING_CUSTOMPARSER_HPP_
#define RFL_PARSING_CUSTOMPARSER_HPP_

#include <exception>

#include "../Tuple.hpp"
#include "../internal/has_to_class_method_v.hpp"
#include "../internal/to_ptr_field_tuple.hpp"
#include "Parser.hpp"
#include "schema/Type.hpp"

namespace rfl {
namespace parsing {

template <class R, class W, class ProcessorsType, class OriginalClass,
          class HelperStruct>
struct CustomParser {
  using CustomParserHelperStruct = std::remove_cvref_t<HelperStruct>;

  /**
   * @brief Reads a value from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read.
   * @return A Result containing the parsed value or an error.
   */
  static Result<OriginalClass> read(const R& _r, const auto& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a value to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _p The object to write.
   * @param _parent The parent object.
   */
  template <class P>
  static auto write(const W& _w, const OriginalClass& _p, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the type.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace parsing
}  // namespace rfl

#endif

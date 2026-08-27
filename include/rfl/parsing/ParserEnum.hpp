#ifndef RFL_PARSING_PARSER_ENUM_HPP_
#define RFL_PARSING_PARSER_ENUM_HPP_

#include <map>
#include <type_traits>

#include "../Result.hpp"
#include "../config.hpp"
#include "../enums.hpp"
#include "../internal/has_reflector.hpp"
#include "../internal/underlying_enums_v.hpp"
#include "../thirdparty/enchantum/enchantum.hpp"
#include "AreReaderAndWriter.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "call_destructors_where_necessary.hpp"
#include "make_type_name.hpp"
#include "schema/Type.hpp"
#include "schemaful/IsSchemafulReader.hpp"
#include "schemaful/IsSchemafulWriter.hpp"

namespace rfl::parsing {

/// Default case - anything that cannot be explicitly matched.
template <class R, class W, class T, class ProcessorsType>
struct ParserEnum {
 public:
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  /**
   * @brief Reads an enum from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed enum or an error.
   */
  static Result<T> read(const R& _r, const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes an enum to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _var The enum value to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const T& _var, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the enum.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <class U>
  static schema::Type make_enum(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
  static schema::Type make_reference(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

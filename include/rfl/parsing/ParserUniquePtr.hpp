#ifndef RFL_PARSING_PARSER_UNIQUE_PTR_HPP_
#define RFL_PARSING_PARSER_UNIQUE_PTR_HPP_

#include <map>
#include <memory>
#include <type_traits>

#include "../Ref.hpp"
#include "../Result.hpp"
#include "../always_false.hpp"
#include "../atomic/is_atomic.hpp"
#include "../atomic/remove_atomic_t.hpp"
#include "../atomic/set_atomic.hpp"
#include "../internal/default_if_missing_v.hpp"
#include "../internal/has_default_val_v.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"
#include "schemaful/IsSchemafulReader.hpp"
#include "schemaful/IsSchemafulWriter.hpp"
#include "schemaful/UniquePtrReader.hpp"

namespace rfl::parsing {

template <class T>
struct is_unique_ptr : std::false_type {};

template <class T>
struct is_unique_ptr<std::unique_ptr<T>> : std::true_type {};

template <class T>
constexpr bool is_unique_ptr_v = is_unique_ptr<std::remove_cvref_t<T>>::value;

template <class R, class W, class T, class ProcessorsType>
struct ParserUniquePtr {
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  /**
   * @brief Reads a unique_ptr from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed unique_ptr or an error.
   */
  static Result<std::unique_ptr<T>> read(const R& _r,
                                         const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a unique_ptr to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _s The unique_ptr to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const std::unique_ptr<T>& _s,
                    const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the unique_ptr.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

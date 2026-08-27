#ifndef RFL_PARSING_VECTORPARSER_HPP_
#define RFL_PARSING_VECTORPARSER_HPP_

#include <iterator>
#include <map>
#include <string>
#include <type_traits>

#include "../Bytestring.hpp"
#include "../Result.hpp"
#include "../Vectorstring.hpp"
#include "../always_false.hpp"
#include "MapParser.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "VectorReader.hpp"
#include "is_forward_list.hpp"
#include "is_map_like.hpp"
#include "is_map_like_not_multimap.hpp"
#include "is_set_like.hpp"
#include "schema/Type.hpp"

namespace rfl {
namespace parsing {

/// This can be used for data structures that would be expressed as array in
/// serialized format (std::vector, std::set, std::deque, ...),
/// but also includes map-like types, when the key is not of type
/// std::string.
template <class R, class W, class VecType, class ProcessorsType>
  requires AreReaderAndWriter<R, W, VecType>
struct VectorParser {
 public:
  using InputArrayType = typename R::InputArrayType;
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  using T = typename VecType::value_type;

  static_assert(!std::is_same_v<std::remove_cvref_t<VecType>, Bytestring>,
                "Cannot be a bytestring.");
  static_assert(!std::is_same_v<std::remove_cvref_t<VecType>, Vectorstring>,
                "Cannot be a vectorstring.");

  /**
   * @brief Reads a vector-like type from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed type or an error.
   */
  static Result<VecType> read(const R& _r, const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a vector-like type to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _vec The vector-like type to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const VecType& _vec, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the vector-like type.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  /**
   * @brief Determines if the vector-like type should be treated as a map.
   *
   * @return true if the type should be treated as a map, false otherwise.
   */
  static constexpr bool treat_as_map() { return {}; }
};

}  // namespace parsing
}  // namespace rfl

#endif

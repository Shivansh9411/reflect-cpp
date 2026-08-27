#ifndef RFL_PARSING_MAPPARSER_HPP_
#define RFL_PARSING_MAPPARSER_HPP_

#include <map>
#include <string>
#include <type_traits>

#include "../Ref.hpp"
#include "../Result.hpp"
#include "../always_false.hpp"
#include "MapReader.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"
#include "schemaful/IsSchemafulReader.hpp"
#include "schemaful/IsSchemafulWriter.hpp"
#include "to_single_error_message.hpp"

namespace rfl {
namespace parsing {

template <class R, class W, class MapType, class ProcessorsType>
  requires AreReaderAndWriter<R, W, MapType>
struct MapParser {
 public:
  using InputObjectType = typename R::InputObjectType;
  using InputVarType = typename R::InputVarType;

  using KeyType = std::remove_cvref_t<typename MapType::value_type::first_type>;
  using ValueType =
      std::remove_cvref_t<typename MapType::value_type::second_type>;

  using ParentType = Parent<W>;

  /**
   * @brief Reads a map from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed map or an error.
   */
  static Result<MapType> read(const R& _r, const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a map to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _m The map to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const MapType& _m, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the map.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  static Result<MapType> make_map(const R& _r, const auto& _obj_or_map) { __builtin_trap() /* STUB: not implemented */; }

  template <class P>
  static void write_map(const W& _w, const MapType& _m, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  template <class P>
  static void write_object(const W& _w, const MapType& _m, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace parsing
}  // namespace rfl

#endif

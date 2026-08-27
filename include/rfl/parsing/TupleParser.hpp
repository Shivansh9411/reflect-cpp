#ifndef RFL_PARSING_TUPLEPARSER_HPP_
#define RFL_PARSING_TUPLEPARSER_HPP_

#include <cstddef>
#include <map>
#include <type_traits>
#include <utility>

#include "../Result.hpp"
#include "../Tuple.hpp"
#include "../always_false.hpp"
#include "../internal/nth_element_t.hpp"
#include "../internal/ptr_cast.hpp"
#include "Parent.hpp"
#include "TupleReader.hpp"
#include "call_destructors_on_tuple_where_necessary.hpp"
#include "schema/Type.hpp"
#include "schemaful/IsSchemafulReader.hpp"
#include "schemaful/IsSchemafulWriter.hpp"
#include "schemaful/tuple_to_named_tuple.hpp"
#include "schemaful/tuple_to_named_tuple_t.hpp"

namespace rfl::parsing {

template <class R, class W, bool _ignore_empty_containers, bool _all_required,
          class ProcessorsType, class TupleType>
  requires AreReaderAndWriter<R, W, TupleType>
struct TupleParser {
 public:
  using InputArrayType = typename R::InputArrayType;
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  /**
   * @brief Reads a tuple from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed tuple or an error.
   */
  static Result<TupleType> read(const R& _r,
                                const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a tuple to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _tup The tuple to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const TupleType& _tup, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the tuple.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  /**
   * @brief Adds an element of the tuple to the schema.
   *
   * @tparam _i The index of the element.
   * @param _definitions The map of definitions to add to.
   * @param _types The vector of types to add the generated schema to.
   */
  template <size_t _i>
  static void add_to_schema(std::map<std::string, schema::Type>* _definitions,
                            std::vector<schema::Type>* _types) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Builds the schema for the tuple.
   *
   * @tparam _is The indices of the elements.
   * @param _definitions The map of definitions to add to.
   * @param _types The vector of types to add the generated schemas to.
   * @param seq The integer sequence of indices.
   */
  template <int... _is>
  static void build_schema(std::map<std::string, schema::Type>* _definitions,
                           std::vector<schema::Type>* _types,
                           std::integer_sequence<int, _is...>) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds an element of the tuple to the array.
   *
   * @tparam _i The index of the element.
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _tup The tuple to write.
   * @param _parent The parent object.
   */
  template <int _i, class P>
  static void add_to_array(const W& _w, const TupleType& _tup,
                           const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Converts the tuple to an array.
   *
   * @tparam _is The indices of the elements.
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _tup The tuple to write.
   * @param _parent The parent object.
   * @param seq The integer sequence of indices.
   */
  template <int... _is, class P>
  static void to_array(const W& _w, const TupleType& _tup, const P& _parent,
                       std::integer_sequence<int, _is...>) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

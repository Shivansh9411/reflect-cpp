#ifndef RFL_PARSING_PARSER_DEFAULT_HPP_
#define RFL_PARSING_PARSER_DEFAULT_HPP_

#include <map>
#include <type_traits>

#include "../Result.hpp"
#include "../always_false.hpp"
#include "../internal/default_if_missing_v.hpp"
#include "../internal/has_default_val_v.hpp"
#include "../internal/has_reflection_method_v.hpp"
#include "../internal/has_reflection_type_v.hpp"
#include "../internal/has_reflector.hpp"
#include "../internal/is_basic_type.hpp"
#include "../internal/is_deprecated.hpp"
#include "../internal/is_description.hpp"
#include "../internal/is_literal.hpp"
#include "../internal/is_validator.hpp"
#include "../internal/processed_t.hpp"
#include "../internal/ptr_cast.hpp"
#include "../internal/to_ptr_named_tuple.hpp"
#include "../to_view.hpp"
#include "AreReaderAndWriter.hpp"
#include "MapParser.hpp"
#include "Parent.hpp"
#include "ParserArray.hpp"
#include "ParserAtomic.hpp"
#include "ParserAtomicFlag.hpp"
#include "ParserBasicType.hpp"
#include "ParserBox.hpp"
#include "ParserBytestring.hpp"
#include "ParserCArray.hpp"
#include "ParserCommented.hpp"
#include "ParserDefaultVal.hpp"
#include "ParserDuration.hpp"
#include "ParserEnum.hpp"
#include "ParserFilepath.hpp"
#include "ParserOptional.hpp"
#include "ParserPair.hpp"
#include "ParserPositional.hpp"
#include "ParserPtr.hpp"
#include "ParserRef.hpp"
#include "ParserReferenceWrapper.hpp"
#include "ParserRename.hpp"
#include "ParserResult.hpp"
#include "ParserRflArray.hpp"
#include "ParserRflTuple.hpp"
#include "ParserRflVariant.hpp"
#include "ParserSharedPtr.hpp"
#include "ParserShort.hpp"
#include "ParserSkip.hpp"
#include "ParserSpan.hpp"
#include "ParserStringView.hpp"
#include "ParserTaggedUnion.hpp"
#include "ParserTimePoint.hpp"
#include "ParserTuple.hpp"
#include "ParserUniquePtr.hpp"
#include "ParserVariant.hpp"
#include "ParserVectorstring.hpp"
#include "ParserWString.hpp"
#include "Parser_base.hpp"
#include "VectorParser.hpp"
#include "call_destructors_where_necessary.hpp"
#include "is_string_map.hpp"
#include "make_type_name.hpp"
#include "schema/Type.hpp"
#include "schemaful/IsSchemafulReader.hpp"
#include "schemaful/IsSchemafulWriter.hpp"

namespace rfl::parsing {

/// Default case - anything that cannot be explicitly matched.
template <class R, class W, class T, class ProcessorsType>
  requires AreReaderAndWriter<R, W, T>
struct Parser {
 public:
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  /**
   * @brief Reads a value from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed value or an error.
   */
  static auto read(const R& _r, const InputVarType& _var) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a value to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _var The value to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const T& _var, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the type.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <class U>
  static schema::Type make_deprecated(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
  static schema::Type make_description(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
  static schema::Type make_reference(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

  template <class U>
  static schema::Type make_validated(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

  /// The way this works is that we allocate space on the stack in this size
  /// of the struct in which we then write the individual fields using views
  /// and placement new. This is how we deal with the fact that some fields
  /// might not be default-constructible.
  static Result<T> read_struct(const R& _r, const InputVarType& _var) { __builtin_trap() /* STUB: not implemented */; }

  /// This is actually more straight-forward than the standard case - we
  /// just allocate a struct and then fill it. But it is less efficient and
  /// it assumes that all values on the struct have a default constructor,
  /// so we only use it when the DefaultIfMissing preprocessor is added.
  static Result<T> read_struct_with_default(const R& _r,
                                            const InputVarType& _var) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

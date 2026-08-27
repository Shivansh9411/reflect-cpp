#ifndef RFL_PARSING_PARSER_RFL_VARIANT_HPP_
#define RFL_PARSING_PARSER_RFL_VARIANT_HPP_

#include <map>
#include <type_traits>

#include "../Result.hpp"
#include "../Variant.hpp"
#include "../internal/add_tags_to_variants_v.hpp"
#include "../internal/all_fields.hpp"
#include "../internal/nth_element_t.hpp"
#include "../visit.hpp"
#include "FieldVariantParser.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "VariantAlternativeWrapper.hpp"
#include "schema/Type.hpp"
#include "schemaful/IsSchemafulReader.hpp"
#include "schemaful/IsSchemafulWriter.hpp"
#include "schemaful/VariantReader.hpp"
#include "to_single_error_message.hpp"

namespace rfl::parsing {

template <class T>
struct is_rfl_variant : std::false_type {};

template <class... T>
struct is_rfl_variant<rfl::Variant<T...>> : std::true_type {};

template <class T>
constexpr bool is_rfl_variant_v = is_rfl_variant<std::remove_cvref_t<T>>::value;

template <class R, class W, class T, class ProcessorsType>
class ParserRflVariant;

template <class R, class W, class... AlternativeTypes, class ProcessorsType>
  requires AreReaderAndWriter<R, W, rfl::Variant<AlternativeTypes...>>
class ParserRflVariant<R, W, rfl::Variant<AlternativeTypes...>,
                       ProcessorsType> {
  using ParentType = Parent<W>;

 public:
  using InputVarType = typename R::InputVarType;

  /**
   * @brief Reads an rfl::Variant from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed rfl::Variant or an error.
   */
  static Result<rfl::Variant<AlternativeTypes...>> read(
      const R& _r, const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes an rfl::Variant to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _variant The rfl::Variant to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w,
                    const rfl::Variant<AlternativeTypes...>& _variant,
                    const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the rfl::Variant.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <class AltType>
  static schema::Type one_field_to_type(
      std::map<std::string, schema::Type>* _definitions) noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <int _i>
  static void read_one_alternative(
      const R& _r, const InputVarType& _var,
      std::optional<rfl::Variant<AlternativeTypes...>>* _result,
      std::vector<std::string>* _errors) noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <int... _is>
  static void read_variant(
      const R& _r, const InputVarType& _var,
      std::optional<rfl::Variant<AlternativeTypes...>>* _result,
      std::vector<std::string>* _errors,
      std::integer_sequence<int, _is...>) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

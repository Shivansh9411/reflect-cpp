#ifndef RFL_PARSING_PARSER_VARIANT_HPP_
#define RFL_PARSING_PARSER_VARIANT_HPP_

#include <map>
#include <optional>
#include <type_traits>
#include <variant>

#include "../NamedTuple.hpp"
#include "../Result.hpp"
#include "../Variant.hpp"
#include "../internal/add_tags_to_variants_v.hpp"
#include "../internal/all_fields.hpp"
#include "../internal/to_ptr_field.hpp"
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
struct is_variant : std::false_type {};

template <class... AlternativeTypes>
struct is_variant<std::variant<AlternativeTypes...>> : std::true_type {};

template <class T>
constexpr bool is_variant_v = is_variant<std::remove_cvref_t<T>>::value;

template <class R, class W, class T, class ProcessorsType>
class ParserVariant;

/**
 * @brief Partial specialization of ParserVariant for std::variant.
 *
 * This class handles the parsing and serialization of std::variant types,
 * dispatching to the appropriate parser logic based on the reader/writer
 * capabilities and the presence of schema-related processors.
 */
template <class R, class W, class... AlternativeTypes, class ProcessorsType>
  requires AreReaderAndWriter<R, W, std::variant<AlternativeTypes...>>
class ParserVariant<R, W, std::variant<AlternativeTypes...>, ProcessorsType> {
  template <class T>
  using ptr_field_t =
      decltype(internal::to_ptr_field(std::declval<const T&>()));

  using ParentType = Parent<W>;

 public:
  using InputVarType = typename R::InputVarType;

  /**
   * @brief Reads a variant from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed variant or an error.
   */
  static Result<std::variant<AlternativeTypes...>> read(
      const R& _r, const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a variant to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _variant The variant to write.
   * @param _parent The parent object to write into.
   */
  template <class P>
  static void write(const W& _w,
                    const std::variant<AlternativeTypes...>& _variant,
                    const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates a schema for the variant.
   *
   * @param _definitions The map of definitions to add the schema to.
   * @return The generated schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <class AltType>
  static schema::Type one_field_to_type(
      std::map<std::string, schema::Type>* _definitions) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads a single alternative from the input.
   *
   * @tparam _i The index of the alternative.
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @param _result The result pointer to store the parsed alternative.
   * @param _errors The vector of errors to add parsing errors to.
   */
  template <int _i>
  static void read_one_alternative(
      const R& _r, const InputVarType& _var,
      std::optional<std::variant<AlternativeTypes...>>* _result,
      std::vector<std::string>* _errors) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads the variant from the input by trying each alternative.
   *
   * @tparam _is The indices of the alternatives.
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @param _result The result pointer to store the parsed alternative.
   * @param _errors The vector of errors to add parsing errors to.
   */
  template <int... _is>
  static void read_variant(
      const R& _r, const InputVarType& _var,
      std::optional<std::variant<AlternativeTypes...>>* _result,
      std::vector<std::string>* _errors,
      std::integer_sequence<int, _is...>) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

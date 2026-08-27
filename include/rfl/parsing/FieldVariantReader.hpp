#ifndef RFL_PARSING_FIELDVARIANTREADER_HPP_
#define RFL_PARSING_FIELDVARIANTREADER_HPP_

#include <optional>
#include <sstream>
#include <string_view>
#include <type_traits>
#include <utility>

#include "../Result.hpp"
#include "../Variant.hpp"
#include "../internal/is_array.hpp"
#include "../internal/nth_element_t.hpp"
#include "Parser_base.hpp"

namespace rfl::parsing {

template <class R, class W, class ProcessorsType, class... FieldTypes>
class FieldVariantReader {
 private:
  using InputVarType = typename R::InputVarType;
  using FieldVariantType = rfl::Variant<FieldTypes...>;
  using ResultType = Result<FieldVariantType>;

 public:
  /**
   * @brief Constructor.
   *
   * @param _r The reader to use.
   * @param _field_variant The field variant to write to.
   */
  FieldVariantReader(const R* _r,
                     std::optional<Result<FieldVariantType>>* _field_variant)
      : r_(_r), field_variant_(_field_variant) { __builtin_trap() /* STUB: not implemented */; }

  ~FieldVariantReader() = default;

  /**
   * @brief Reads a field from the input.
   *
   * @param _disc_value The name of the field.
   * @param _var The input variable to read from.
   */
  void read(const std::string_view& _disc_value,
            const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <int... _is>
  void try_matching_fields(const std::string_view& _disc_value,
                           const InputVarType& _var,
                           std::integer_sequence<int, _is...>) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <int _i>
  void try_one(const std::string_view& _disc_value,
               const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// The underlying reader.
  const R* r_;

  /// The underlying field variant.
  std::optional<Result<FieldVariantType>>* field_variant_;
};

}  // namespace rfl::parsing

#endif

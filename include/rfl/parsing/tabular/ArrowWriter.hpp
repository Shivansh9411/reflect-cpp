#ifndef RFL_PARSING_TABULAR_ARROWWRITER_HPP_
#define RFL_PARSING_TABULAR_ARROWWRITER_HPP_

#include <arrow/api.h>

#include <stdexcept>
#include <type_traits>
#include <utility>

#include "../../Processors.hpp"
#include "../../Tuple.hpp"
#include "../../get.hpp"
#include "../../internal/add_tags_to_variants_v.hpp"
#include "../../internal/default_if_missing_v.hpp"
#include "../../internal/no_extra_fields_v.hpp"
#include "../../internal/no_field_names_v.hpp"
#include "../../internal/no_optionals_v.hpp"
#include "../../named_tuple_t.hpp"
#include "../../to_view.hpp"
#include "add_to_builder.hpp"
#include "make_arrow_builders.hpp"
#include "make_arrow_data_types.hpp"
#include "make_arrow_schema.hpp"

namespace rfl::parsing::tabular {

template <class VecType, SerializationType _s, class... Ps>
class ArrowWriter {
  static_assert(!internal::add_tags_to_variants_v<Processors<Ps...>>,
                "rfl::AddTagsToVariants cannot be used for tabular data.");
  static_assert(
      !internal::add_namespaced_tags_to_variants_v<Processors<Ps...>>,
      "rfl::AddNamespacedTagsToVariants cannot be used for tabular data.");
  static_assert(!internal::no_optionals_v<Processors<Ps...>>,
                "rfl::NoOptionals cannot be used for tabular data.");
  static_assert(!internal::default_if_missing_v<Processors<Ps...>>,
                "rfl::DefaultIfMissing cannot be used for tabular data.");
  static_assert(!internal::no_extra_fields_v<Processors<Ps...>>,
                "rfl::NoExtraFields cannot be used for tabular data (neither "
                "can rfl::ExtraFields).");
  static_assert(!internal::no_field_names_v<Processors<Ps...>>,
                "rfl::NoFieldNames cannot be used for tabular data.");

 public:
  using ValueType = typename std::remove_cvref_t<typename VecType::value_type>;

  /**
   * @brief Constructor.
   *
   * @param _chunksize The chunk size.
   */
  ArrowWriter(const size_t _chunksize) : chunksize_(_chunksize) { __builtin_trap() /* STUB: not implemented */; }

  ~ArrowWriter() = default;

  /**
   * @brief Converts the data to an Arrow table.
   *
   * @param _data The data to convert.
   * @return The Arrow table.
   */
  std::shared_ptr<arrow::Table> to_table(const VecType& _data) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  /**
   * @brief Converts the data to chunked arrays.
   *
   * @param _data The data to convert.
   * @return The chunked arrays.
   */
  std::vector<std::shared_ptr<arrow::ChunkedArray>> to_chunked_arrays(
      const VecType& _data) const;

 private:
  size_t chunksize_;
};

template <class VecType, SerializationType _s, class... Ps>
std::vector<std::shared_ptr<arrow::ChunkedArray>>
ArrowWriter<VecType, _s, Ps...>::to_chunked_arrays(const VecType& _data) const { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parsing::tabular

#endif

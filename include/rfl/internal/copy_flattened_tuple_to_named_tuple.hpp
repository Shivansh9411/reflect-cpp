#ifndef RFL_INTERNAL_COPY_FLATTENED_TUPLE_TO_NAMED_TUPLE_HPP_
#define RFL_INTERNAL_COPY_FLATTENED_TUPLE_TO_NAMED_TUPLE_HPP_

#include <type_traits>
#include <utility>

#include "../Field.hpp"
#include "../make_named_tuple.hpp"
#include "lit_name.hpp"

namespace rfl {
namespace internal {

template <class FieldNames, int _i>
auto copy_one_element(const auto& _flattened_tuple) { __builtin_trap() /* STUB: not implemented */; }

template <class FieldNames, class... Fields>
auto copy_flattened_tuple_to_named_tuple(const auto& _flattened_tuple) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace internal
}  // namespace rfl

#endif

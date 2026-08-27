#ifndef RFL_INTERNAL_HASFLATTENFIELDS_HPP_
#define RFL_INTERNAL_HASFLATTENFIELDS_HPP_

#include <type_traits>
#include <utility>

#include "../Tuple.hpp"
#include "is_flatten_field.hpp"

namespace rfl {
namespace internal {

template <class TupleType>
constexpr bool has_flatten_fields() { return {}; }

}  // namespace internal
}  // namespace rfl

#endif

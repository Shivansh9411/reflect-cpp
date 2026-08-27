#ifndef RFL_INTERNAL_HASFIELDS_HPP_
#define RFL_INTERNAL_HASFIELDS_HPP_

#include <type_traits>
#include <utility>

#include "../Tuple.hpp"
//#include "all_fields.hpp"
#include "is_field.hpp"
#include "is_flatten_field.hpp"
#include "ptr_tuple_t.hpp"
#include "is_named_tuple.hpp"


namespace rfl {
namespace internal {

template <class TupleType>
constexpr bool all_fields_or_flatten() { return {}; }

template <class TupleType>
constexpr bool some_fields_or_flatten() { return {}; }

template <class T>
constexpr bool has_fields() { return {}; }

}  // namespace internal
}  // namespace rfl

#endif

#ifndef RFL_INTERNAL_GETMETAFIELDS_HPP_
#define RFL_INTERNAL_GETMETAFIELDS_HPP_

#include <array>
#include <utility>

#include "../MetaField.hpp"
#include "../Tuple.hpp"
#include "../type_name_t.hpp"

namespace rfl {
namespace internal {

template <class NamedTupleType, class... AlreadyExtracted>
auto get_meta_fields(AlreadyExtracted&&... _already_extracted) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace internal
}  // namespace rfl

#endif

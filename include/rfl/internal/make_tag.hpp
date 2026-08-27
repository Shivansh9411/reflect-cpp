#ifndef RFL_INTERNAL_MAKE_TAG_HPP_
#define RFL_INTERNAL_MAKE_TAG_HPP_

#include "../Literal.hpp"
#include "../field_names_t.hpp"
#include "../named_tuple_t.hpp"
#include "../to_view.hpp"
#include "StringLiteral.hpp"
#include "get_type_name.hpp"
#include "has_reflection_type_v.hpp"
#include "has_tag_v.hpp"
#include "remove_namespaces.hpp"

namespace rfl::internal {

template <internal::StringLiteral _discriminator, class T>
static inline auto make_tag(const T& _t) noexcept { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal

#endif

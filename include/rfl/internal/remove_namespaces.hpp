#ifndef RFL_INTERNAL_REMOVE_NAMESPACES_HPP_
#define RFL_INTERNAL_REMOVE_NAMESPACES_HPP_

#include <string_view>
#include <utility>

#include "StringLiteral.hpp"

namespace rfl {
namespace internal {

template <StringLiteral _name>
consteval auto remove_namespaces() { return {}; }

}  // namespace internal
}  // namespace rfl

#endif

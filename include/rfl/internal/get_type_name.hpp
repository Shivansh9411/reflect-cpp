#ifndef RFL_INTERNAL_GETTYPENAME_HPP_
#define RFL_INTERNAL_GETTYPENAME_HPP_

#include <utility>

#include "StringLiteral.hpp"

#if __has_include(<source_location>)
#include <source_location>
#endif

namespace rfl {
namespace internal {

template <class T>
consteval auto get_type_name_str_view() { return {}; }

template <class T>
consteval auto   get_type_name() { return {}; }

}  // namespace internal
}  // namespace rfl

#endif

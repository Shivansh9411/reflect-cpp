#ifndef RFL_PARSING_IS_EMPTY_HPP_
#define RFL_PARSING_IS_EMPTY_HPP_

#include <type_traits>

#include "../internal/has_reflection_method_v.hpp"
#include "../internal/has_reflection_type_v.hpp"
#include "../internal/is_rename.hpp"
#include "../internal/is_skip.hpp"
#include "is_map_like.hpp"
#include "is_vector_like.hpp"

namespace rfl {
namespace parsing {

/**
 * @brief Checks if a variable is empty.
 *
 * @tparam T The type of the variable.
 * @param _var The variable to check.
 * @return True if the variable is empty, false otherwise.
 */
template <class T>
static bool is_empty(const T& _var) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace parsing
}  // namespace rfl

#endif

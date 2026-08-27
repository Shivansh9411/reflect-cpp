#ifndef RFL_PARSING_MAKETYPENAME_HPP_
#define RFL_PARSING_MAKETYPENAME_HPP_

#include "../type_name_t.hpp"
#include "is_tagged_union_wrapper.hpp"

namespace rfl::parsing {

/**
 * @brief Replaces all non-alphanumeric characters with underscores.
 *
 * @param _str The string to process.
 * @return The processed string.
 */
inline std::string replace_non_alphanumeric(std::string _str) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Generates a type name for the type U.
 *
 * @tparam U The type to generate the name for.
 * @return The type name.
 */
template <class U>
static std::string make_type_name() { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parsing

#endif

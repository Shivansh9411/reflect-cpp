#ifndef RFL_PARSING_TOSINGLEERRORMESSAGE_HPP_
#define RFL_PARSING_TOSINGLEERRORMESSAGE_HPP_

#include <optional>
#include <sstream>
#include <string>
#include <vector>

#include "../Result.hpp"
#include "../internal/strings/strings.hpp"

namespace rfl::parsing {

/**
 * @brief Combines a set of errors to a single, readable error message.
 *
 * @param _errors The vector of error messages.
 * @param _msg_prefix An optional prefix for the error message.
 * @param _err_limit The maximum number of errors to show.
 * @return The combined error message.
 */
inline std::string to_single_error_message(
    std::vector<std::string> _errors,
    std::optional<std::string> _msg_prefix = std::nullopt,
    size_t _err_limit = 10) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parsing

#endif

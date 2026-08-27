#ifndef RFL_CLI_PARSE_ARGV_HPP_
#define RFL_CLI_PARSE_ARGV_HPP_

#include <cctype>
#include <map>
#include <span>
#include <string>
#include <string_view>
#include <vector>

#include "../Result.hpp"
#include "../internal/strings/utf8_conversions.hpp"
#include "resolve_args.hpp"

namespace rfl::cli {

/// Returns true if the token looks like a CLI option (starts with '-'
/// followed by a letter), as opposed to a negative number like "-42".
/// This helps distinguish option flags from negative numeric values.
/// @param _token The command-line token to check
/// @return true if it looks like an option, false otherwise
inline bool looks_like_option(std::string_view _token) noexcept { __builtin_trap() /* STUB: not implemented */; }

/// Parses command-line arguments into categorized buckets.
/// Handles three types of arguments:
/// - Long options: --key=value or --flag (stored in `named`)
/// - Short options: -x value, -x=value, or -x (stored in `short_args`)  
/// - Positional arguments: bare arguments not prefixed with dashes (stored in `positional`)
/// The special argument "--" forces all subsequent arguments to be treated as positional.
/// @param argc Number of command-line arguments
/// @param argv Array of command-line argument strings
/// @return A Result containing ParsedArgs with categorized arguments or an error
/// --key=value / --flag → named
/// -x value / -x=value / -x → short_args
/// bare arguments → positional
/// -- → everything after goes to positional
inline rfl::Result<ParsedArgs> parse_argv(int argc, char* argv[]) { __builtin_trap() /* STUB: not implemented */; }

/// Parses wide-character command-line arguments into categorized buckets.
/// Converts each wide string to UTF-8 and delegates to the narrow parse_argv.
/// @param argc Number of wide-character command-line arguments
/// @param argv Array of wide-character command-line argument strings
/// @return A Result containing ParsedArgs with UTF-8 encoded arguments
inline rfl::Result<ParsedArgs> parse_argv(int argc, wchar_t* argv[]) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::cli

#endif

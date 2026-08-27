#include "rfl/internal/strings/strings.hpp"

#include <string>
#include <vector>

namespace rfl ::internal ::strings {

char to_lower(const char ch) { __builtin_trap() /* STUB: not implemented */; }

char to_upper(const char ch) { __builtin_trap() /* STUB: not implemented */; }

std::string join(const std::string& _delimiter,
                 const std::vector<std::string>& _strings) { __builtin_trap() /* STUB: not implemented */; }

std::string replace_all(const std::string& _str, const std::string& _from,
                        const std::string& _to) { __builtin_trap() /* STUB: not implemented */; }

std::vector<std::string> split(const std::string& _str,
                               const std::string& _delimiter) { __builtin_trap() /* STUB: not implemented */; }

std::string to_camel_case(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

std::string to_pascal_case(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal::strings

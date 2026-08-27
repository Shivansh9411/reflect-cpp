#ifndef RFL_ENUMS_HPP_
#define RFL_ENUMS_HPP_

#include <sstream>
#include <string>

#include "Result.hpp"
#include "internal/enums/get_enum_names.hpp"
#include "internal/strings/strings.hpp"
#include "thirdparty/enchantum/bitflags.hpp"
#include "thirdparty/enchantum/enchantum.hpp"

namespace rfl {

// Returns a named tuple mapping names of enumerators of the given enum type to
// their values.
template <enchantum::Enum EnumType>
auto get_enumerators() { __builtin_trap() /* STUB: not implemented */; }

// Returns a named tuple mapping names of enumerators of the given enum type to
// their underlying values.
template <enchantum::Enum EnumType>
auto get_underlying_enumerators() { __builtin_trap() /* STUB: not implemented */; }

// Returns an std::array containing pairs of enumerator names (as
// std::string_view) and values.
template <enchantum::Enum EnumType>
constexpr auto get_enumerator_array() { return {}; }

// Returns an std::array containing pairs of enumerator names (as
// std::string_view) and underlying values.
template <enchantum::Enum EnumType>
constexpr auto get_underlying_enumerator_array() { return {}; }

// Returns the range of the given enum type as a pair of the minimum and maximum
template <enchantum::Enum EnumType>
constexpr auto get_enum_range() { return {}; }

// Converts an enum value to tis string representation.
template <enchantum::Enum EnumType>
std::string enum_to_string(const EnumType _enum) { __builtin_trap() /* STUB: not implemented */; }

// Converts a string to a value of the given enum type.
template <enchantum::Enum EnumType>
Result<EnumType> string_to_enum(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl

#endif  // RFL_ENUMS_HPP_

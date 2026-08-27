#pragma once
#include "enchantum.hpp"
#include <concepts>
#include <iosfwd>
#include <string>

namespace enchantum::istream_operators {
template<typename Traits, Enum E>
  requires std::assignable_from<E&, E>
std::basic_istream<char, Traits>& operator>>(std::basic_istream<char, Traits>& is, E& value)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace enchantum::istream_operators

#pragma once

#include "enchantum.hpp"
#include <iosfwd>
#include "details/format_util.hpp"

namespace enchantum::ostream_operators {
template<typename Traits, Enum E>
std::basic_ostream<char, Traits>& operator<<(std::basic_ostream<char, Traits>& os, const E e)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace enchantum::ostream_operators
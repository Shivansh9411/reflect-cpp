#pragma once
#include "../common.hpp"
#include "generate_arrays.hpp"
#include "string_view.hpp"
#include <array>
#include <cassert>

namespace enchantum {

namespace details {

#define SZC(x) (sizeof(x) - 1)
  template<typename>
  constexpr auto type_name_func_size() noexcept
  { return {}; }

  template<auto Enum>
  constexpr auto enum_in_array_name() noexcept
  { return {}; }

  template<auto Array>
  constexpr auto var_name() noexcept
  { return {}; }
#undef SZC


  template<auto Copy>
  inline constexpr auto static_storage_for = Copy;

  template<typename E, typename Pair, auto Array, bool ShouldNullTerminate>
  constexpr auto get_elements()
  { return {}; }

  template<typename E, typename Pair, bool ShouldNullTerminate>
  constexpr auto reflect() noexcept
  { return {}; }
} // namespace details


} // namespace enchantum

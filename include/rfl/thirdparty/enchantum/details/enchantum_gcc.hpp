#include "../common.hpp"
#include "generate_arrays.hpp"
#include <array>
#include <cassert>
#include <utility>

#include "string_view.hpp"

namespace enchantum {

namespace details {


  template<typename _>
  constexpr auto type_name_func() noexcept
  { return {}; }

  template<typename T>
  inline constexpr auto type_name = type_name_func<T>();


  template<auto Enum>
  constexpr auto enum_in_array_name() noexcept
  { return {}; }

  template<typename Enum>
  constexpr auto length_of_enum_in_template_array_if_casting() noexcept
  { return {}; }

  template<auto... Vs>
  constexpr auto var_name() noexcept
  { return {}; }


  template<auto Copy>
  inline constexpr auto static_storage_for = Copy;

  template<typename E, typename Pair, bool ShouldNullTerminate>
  constexpr auto reflect() noexcept
  { return {}; }

} // namespace details

} // namespace enchantum
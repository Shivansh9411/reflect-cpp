#pragma once
#include "enchantum.hpp"
#ifndef ENCHANTUM_ALIAS_BITSET
  #include <bitset>
#endif
#include "bitflags.hpp"
#include <stdexcept>

namespace enchantum {

namespace details {
#ifndef ENCHANTUM_ALIAS_BITSET
  using ::std::bitset;
#else
  ENCHANTUM_ALIAS_BITSET;
#endif
} // namespace details

template<Enum E>
class bitset : public details::bitset<count<E>> {
private:
  using base = details::bitset<count<E>>;
public:
  using typename base::reference;

  using base::operator[];
  using base::flip;
  using base::reset;
  using base::set;
  using base::test;

  using base::base;
  using base::operator=;

  [[nodiscard]] constexpr string to_string(const char sep = '|') const
  { return {}; }

  [[nodiscard]] constexpr auto to_string(const char zero,const char one) const
  { return {}; }

  constexpr bitset(const std::initializer_list<E> values) noexcept
  { }

  [[nodiscard]] constexpr reference operator[](const E index) noexcept
  { return {}; }

  [[nodiscard]] constexpr bool operator[](const E index) const noexcept
  { return {}; }

  constexpr bool test(const E pos)
  { return {}; }

  constexpr bitset& set(const E pos, bool value = true)
  { return {}; }


  constexpr bitset& reset(const E pos)
  { return {}; }

  constexpr bitset& flip(const E pos)
  { return {}; }
};

} // namespace enchantum


template<typename E>
struct std::hash<enchantum::bitset<E>> : std::hash<enchantum::details::bitset<enchantum::count<E>>> {
  using std::hash<enchantum::details::bitset<enchantum::count<E>>>::operator();
};

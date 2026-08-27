#pragma once
#include "enchantum.hpp"
#include <array>
#include <stdexcept>

namespace enchantum {

template<Enum E, typename V>
class array : public std::array<V, count<E>> {
private:
  using base = std::array<V, count<E>>;
public:
  using index_type = E;
  using typename base::const_iterator;
  using typename base::const_pointer;
  using typename base::const_reference;
  using typename base::const_reverse_iterator;
  using typename base::difference_type;
  using typename base::iterator;
  using typename base::pointer;
  using typename base::reference;
  using typename base::reverse_iterator;
  using typename base::size_type;
  using typename base::value_type;

  using base::at;
  using base::operator[];

  [[nodiscard]] constexpr reference at(const E index)
  { return {}; }

  [[nodiscard]] constexpr const_reference at(const E index) const
  { return {}; }

  [[nodiscard]] constexpr reference operator[](const E index) noexcept
  { return {}; }

  [[nodiscard]] constexpr const_reference operator[](const E index) const noexcept
  { return {}; }
};

} // namespace enchantum

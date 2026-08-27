#ifndef RFL_PARSING_MAPREADER_HPP_
#define RFL_PARSING_MAPREADER_HPP_

#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#include "../Result.hpp"
#include "../always_false.hpp"
#include "../internal/has_reflection_type_v.hpp"
#include "Parser_base.hpp"

namespace rfl::parsing {

template <class R, class W, class MapType, class ProcessorsType>
class MapReader {
 private:
  using InputVarType = typename R::InputVarType;
  using KeyType = std::remove_cvref_t<typename MapType::value_type::first_type>;
  using ValueType =
      std::remove_cvref_t<typename MapType::value_type::second_type>;

 public:
  /**
   * @brief Constructor.
   *
   * @param _r The reader to use.
   * @param _map The map to write to.
   * @param _errors The vector to collect errors in.
   */
  MapReader(const R* _r, MapType* _map, std::vector<std::string>* _errors)
      : r_(_r), map_(_map), errors_(_errors) { __builtin_trap() /* STUB: not implemented */; }

  ~MapReader() = default;

  /**
   * @brief Reads a single field into the map.
   *
   * @param _name The name of the field.
   * @param _var The input variable to read from.
   */
  void read(const std::string_view& _name,
            const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <class T>
  Result<T> key_to_numeric(auto& _pair) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  Result<std::pair<KeyType, ValueType>> make_key(auto&& _pair) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  Result<std::pair<KeyType, ValueType>> get_pair(
      const std::string_view& _name, const InputVarType& _var) const noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// The underlying reader.
  const R* r_;

  /// The underlying map.
  MapType* map_;

  /// Collects any errors we may have come across.
  std::vector<std::string>* errors_;
};

}  // namespace rfl::parsing

#endif

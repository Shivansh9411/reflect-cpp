#ifndef RFL_PARSING_ARRAYREADER_HPP_
#define RFL_PARSING_ARRAYREADER_HPP_

#include <array>
#include <optional>
#include <type_traits>

#include "../Result.hpp"
#include "../internal/is_array.hpp"
#include "Parser_base.hpp"

namespace rfl::parsing {

template <class R, class W, class ProcessorsType, class T, size_t _size>
class ArrayReader {
 private:
  using InputVarType = typename R::InputVarType;
  static constexpr size_t size_ = _size;

 public:
  /**
   * @brief Constructor.
   * @param _r The reader to use.
   * @param _array The array to read into.
   */
  ArrayReader(const R* _r, std::array<T, _size>* _array)
      : array_(_array), num_set_(0), r_(_r) { __builtin_trap() /* STUB: not implemented */; }

  ~ArrayReader() = default;

  /**
   * @brief Checks if the correct number of elements has been read.
   * @return An error if the number of elements is incorrect, std::nullopt otherwise.
   */
  std::optional<Error> check_size() const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Returns the number of elements that have been set.
   * @return The number of elements.
   */
  size_t num_set() const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads a variable from the input and adds it to the array.
   * @param _var The input variable to read.
   * @return An error if reading fails or if the array is already full, std::nullopt otherwise.
   */
  std::optional<Error> read(const InputVarType& _var) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  /**
   * @brief Moves the value from Source to Target using placement new.
   * @tparam Target The target type.
   * @tparam Source The source type.
   * @param _t The target pointer.
   * @param _s The source pointer.
   */
  template <class Target, class Source>
  void move_to(Target* _t, Source* _s) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// The underlying array.
  std::array<T, size_>* array_;

  /// Indicates the current field
  mutable size_t num_set_;

  /// The underlying reader.
  const R* r_;
};

}  // namespace rfl::parsing

#endif

#ifndef RFL_PARSING_TABULAR_CHUNKEDARRAYITERATOR_HPP_
#define RFL_PARSING_TABULAR_CHUNKEDARRAYITERATOR_HPP_

#include <arrow/api.h>

#include "../../Ref.hpp"
#include "../../Result.hpp"
#include "../../internal/ptr_cast.hpp"
#include "../is_required.hpp"
#include "array_t.hpp"

namespace rfl::parsing::tabular {

template <class T, SerializationType _s>
class ChunkedArrayIterator {
 public:
  using difference_type = std::ptrdiff_t;
  using value_type = Result<T>;

  using ArrayType = array_t<T, _s>;

  /**
   * @brief Creates a new ChunkedArrayIterator.
   * @param _arr The chunked array to iterate over.
   * @return A ChunkedArrayIterator.
   */
  static ChunkedArrayIterator make(const Ref<arrow::ChunkedArray>& _arr) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Constructor.
   * @param _arr The chunked array to iterate over.
   */
  ChunkedArrayIterator(const Ref<arrow::ChunkedArray>& _arr)
      : arr_(_arr), chunk_ix_(0), current_chunk_(get_chunk(arr_, 0)), ix_(0) { __builtin_trap() /* STUB: not implemented */; }

  ~ChunkedArrayIterator() = default;

  /**
   * @brief Returns the value at the current position.
   * @return A Result containing the value or an error.
   */
  Result<T> operator*() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Checks if the iterator has reached the end.
   * @return true if the end has been reached, false otherwise.
   */
  bool end() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Advances the iterator to the next position.
   * @return A reference to the iterator.
   */
  ChunkedArrayIterator& operator++() noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Advances the iterator to the next position (postfix).
   */
  void operator++(int) noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  /**
   * @brief Returns the chunk at the specified index.
   * @param _arr The chunked array.
   * @param _chunk_ix The index of the chunk.
   * @return A Result containing the chunk or an error.
   */
  static Result<Ref<ArrayType>> get_chunk(const Ref<arrow::ChunkedArray>& _arr,
                                          const int _chunk_ix) noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  Ref<arrow::ChunkedArray> arr_;

  int chunk_ix_;

  Result<Ref<ArrayType>> current_chunk_;

  int64_t ix_;
};

}  // namespace rfl::parsing::tabular

#endif

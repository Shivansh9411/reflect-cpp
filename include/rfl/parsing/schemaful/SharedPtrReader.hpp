#ifndef RFL_PARSING_SCHEMAFUL_SHAREDPTRREADER_HPP_
#define RFL_PARSING_SCHEMAFUL_SHAREDPTRREADER_HPP_

#include <memory>
#include <type_traits>

#include "../../Result.hpp"
#include "../Parser_base.hpp"

namespace rfl::parsing::schemaful {

template <class R, class W, class T, class ProcessorsType>
struct SharedPtrReader {
  /**
   * @brief Reads a shared_ptr from the input.
   *
   * @param _r The reader to use.
   * @param _index The index of the element in the union.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed shared_ptr or an error.
   */
  static Result<std::shared_ptr<T>> read(
      const R& _r, const size_t _index,
      const typename R::InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing::schemaful

#endif

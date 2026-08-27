#ifndef RFL_PARSING_SCHEMAFUL_OPTIONALREADER_HPP_
#define RFL_PARSING_SCHEMAFUL_OPTIONALREADER_HPP_

#include <optional>
#include <type_traits>

#include "../../Result.hpp"
#include "../Parser_base.hpp"

namespace rfl::parsing::schemaful {

template <class R, class W, class T, class ProcessorsType>
struct OptionalReader {
  /**
   * @brief Reads an optional value from the input.
   *
   * @param _r The reader to use.
   * @param _index The index of the element in the union.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed optional value or an error.
   */
  static Result<std::optional<T>> read(
      const R& _r, const size_t _index,
      const typename R::InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing::schemaful

#endif

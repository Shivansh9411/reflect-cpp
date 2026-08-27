#ifndef RFL_PARSING_TUPLEREADER_HPP_
#define RFL_PARSING_TUPLEREADER_HPP_

#include <sstream>
#include <type_traits>

#include "../Result.hpp"
#include "../Tuple.hpp"
#include "../internal/is_array.hpp"
#include "AreReaderAndWriter.hpp"
#include "Parser_base.hpp"
#include "is_required.hpp"

namespace rfl::parsing {

template <class R, class W, class TupleType, bool _ignore_empty_containers,
          bool _all_required, class ProcessorsType>
class TupleReader {
 private:
  using InputVarType = typename R::InputVarType;
  static constexpr size_t size_ = rfl::tuple_size_v<TupleType>;

 public:
  /**
   * @brief Constructor.
   *
   * @param _r The reader to use.
   * @param _tuple The tuple to read into.
   */
  TupleReader(const R* _r, TupleType* _tuple)
      : num_set_(0), r_(_r), tuple_(_tuple) { __builtin_trap() /* STUB: not implemented */; }

  ~TupleReader() = default;

  /**
   * @brief Handles any fields that were missing from the input.
   *
   * @return An optional error.
   */
  std::optional<Error> handle_missing_fields() const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Returns the number of fields that have been set.
   *
   * @return The number of fields set.
   */
  size_t num_set() const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads a single variable from the input.
   *
   * @param _var The input variable to read from.
   * @return An optional error.
   */
  std::optional<Error> read(const InputVarType& _var) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <int _i = 0>
  void handle_missing_fields_impl(std::optional<Error>* _err) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <size_t _i = 0>
  void read_impl(const InputVarType& _var, std::optional<Error>* _err) const { __builtin_trap() /* STUB: not implemented */; }

  template <class Target, class Source>
  void move_to(Target* _t, Source* _s) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// Indicates the last field that was set.
  mutable size_t num_set_;

  /// The underlying reader.
  const R* r_;

  /// The underlying tuple.
  TupleType* tuple_;
};

}  // namespace rfl::parsing

#endif

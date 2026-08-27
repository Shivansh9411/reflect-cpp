#ifndef RFL_PARSING_VIEWREADERWITHDEFAULTANDSTRIPPEDFIELDNAMES_HPP_
#define RFL_PARSING_VIEWREADERWITHDEFAULTANDSTRIPPEDFIELDNAMES_HPP_

#include <optional>
#include <sstream>
#include <type_traits>
#include <utility>
#include <vector>

#include "../Result.hpp"
#include "../Tuple.hpp"
#include "../internal/is_array.hpp"
#include "Parser_base.hpp"

namespace rfl::parsing {

template <class R, class W, class _ViewType, class ProcessorsType>
class ViewReaderWithDefaultAndStrippedFieldNames {
 public:
  using InputVarType = typename R::InputVarType;
  using ViewType = _ViewType;

  static constexpr size_t size_ = ViewType::size();

  /**
   * @brief Constructor.
   *
   * @param _r The reader to use.
   * @param _view The view to read into.
   * @param _errors The vector to collect errors in.
   */
  ViewReaderWithDefaultAndStrippedFieldNames(const R* _r, ViewType* _view,
                                             std::vector<std::string>* _errors)
      : i_(0), r_(_r), view_(_view), errors_(_errors) { __builtin_trap() /* STUB: not implemented */; }

  ~ViewReaderWithDefaultAndStrippedFieldNames() = default;

  /**
   * @brief Returns a boolean array indicating which fields were found.
   *
   * @return The boolean array.
   */
  std::array<bool, size_> found() const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads a single variable from the input.
   *
   * @param _var The input variable to read from.
   * @return An optional error.
   */
  std::optional<Error> read(const InputVarType& _var) const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Returns the size of the view.
   *
   * @return The size of the view.
   */
  static constexpr size_t size() { return {}; }

 private:
  template <int i>
  static void assign_if_field_is_field_i(const R& _r, const auto& _var,
                                         auto* _view, auto* _errors, int _i) { __builtin_trap() /* STUB: not implemented */; }

  template <int... is>
  static void assign_to_field_i(const R& _r, const auto& _var, auto* _view,
                                auto* _errors, int _i,
                                std::integer_sequence<int, is...>) { __builtin_trap() /* STUB: not implemented */; }

  // TODO: Unnecessary code duplication.
  template <class Target, class Source>
  static void move_to(Target* _t, Source* _s) { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// Indicates the current field.
  mutable int i_;

  /// The underlying reader.
  const R* r_;

  /// The underlying view.
  ViewType* view_;

  /// Collects any errors we may have come across.
  std::vector<std::string>* errors_;
};

}  // namespace rfl::parsing

#endif

#ifndef RFL_PARSING_VIEWREADER_HPP_
#define RFL_PARSING_VIEWREADER_HPP_

#include <array>
#include <sstream>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

#include "../Tuple.hpp"
#include "../internal/is_array.hpp"
#include "../internal/no_extra_fields_v.hpp"
#include "Parser_base.hpp"
#include "schemaful/IsSchemafulReader.hpp"

namespace rfl::parsing {

template <class R, class W, class _ViewType, class ProcessorsType>
class ViewReader {
 public:
  using InputVarType = typename R::InputVarType;
  using ViewType = _ViewType;

  static constexpr size_t size_ = ViewType::size();

  /**
   * @brief Constructor.
   *
   * @param _r The reader to use.
   * @param _view The view to read into.
   * @param _found A boolean array indicating which fields have been found.
   * @param _set A boolean array indicating which fields have been successfully
   * set.
   * @param _errors The vector to collect errors in.
   */
  ViewReader(const R* _r, ViewType* _view, std::array<bool, size_>* _found,
             std::array<bool, size_>* _set, std::vector<std::string>* _errors)
      : r_(_r), view_(_view), found_(_found), set_(_set), errors_(_errors) { __builtin_trap() /* STUB: not implemented */; }

  ~ViewReader() = default;

  /**
   * @brief Reads a single field into the view.
   *
   * @param _name The name of the field.
   * @param _var The input variable to read from.
   */
  void read(const std::string_view& _name, const InputVarType& _var) const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads a single field into the view.
   *
   * @param _index The index of the field.
   * @param _var The input variable to read from.
   */
  void read(const int _index, const InputVarType& _var) const { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Returns the size of the view.
   *
   * @return The size of the view.
   */
  static constexpr size_t size() { return {}; }

 private:
  template <int i, class FieldType>
  static bool is_matching(const int _current_index) { __builtin_trap() /* STUB: not implemented */; }

  template <int i, class FieldType>
  static bool is_matching(const std::string_view& _current_name) { __builtin_trap() /* STUB: not implemented */; }

  template <int i>
  static void assign_if_field_matches(const R& _r,
                                      const auto _current_name_or_index,
                                      const auto& _var, auto* _view,
                                      auto* _errors, auto* _found, auto* _set,
                                      bool* _already_assigned) { __builtin_trap() /* STUB: not implemented */; }

  template <int _pos>
  static void assign_to_extra_fields(const R& _r,
                                     const std::string_view& _current_name,
                                     const auto& _var, auto* _view,
                                     auto* _errors, auto* _found, auto* _set) { __builtin_trap() /* STUB: not implemented */; }

  template <int... is>
  static void assign_to_matching_field(const R& _r,
                                       const auto _current_name_or_index,
                                       const auto& _var, auto* _view,
                                       auto* _errors, auto* _found, auto* _set,
                                       std::integer_sequence<int, is...>) { __builtin_trap() /* STUB: not implemented */; }

  template <class Target, class Source>
  static void move_to(Target* _t, Source* _s) { __builtin_trap() /* STUB: not implemented */; }

 private:
  /// The underlying reader.
  const R* r_;

  /// The underlying view.
  ViewType* view_;

  /// Indicates that a certain field has been found.
  std::array<bool, size_>* found_;

  /// Indicates that a certain field has been successfully set - necessary,
  /// because we have to trigger the destructors manually.
  std::array<bool, size_>* set_;

  /// Collects any errors we may have come across.
  std::vector<std::string>* errors_;
};

}  // namespace rfl::parsing

#endif

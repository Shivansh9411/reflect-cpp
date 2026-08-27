#ifndef RFL_PARSING_CALL_DESTRUCTORS_WHERE_NECESSARY_HPP_
#define RFL_PARSING_CALL_DESTRUCTORS_WHERE_NECESSARY_HPP_

#include <array>
#include <type_traits>

#include "../get.hpp"

namespace rfl::parsing {

/**
 * @brief Calls the destructors on an array.
 *
 * @tparam T The type of the elements in the array.
 * @param _size The size of the array.
 * @param _ptr A pointer to the array.
 */
template <class T>
void call_destructor_on_array(const size_t _size, T* _ptr) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Calls the destructor on a single element of a view, if necessary.
 *
 * @tparam ViewType The type of the view.
 * @tparam _size The size of the set array.
 * @tparam _i The index of the element.
 * @param _set A boolean array indicating which elements have been set.
 * @param _view The view to call the destructor on.
 */
template <class ViewType, unsigned long _size, int _i>
void call_destructor_on_one_if_necessary(const std::array<bool, _size>& _set,
                                         ViewType* _view) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Calls the destructors on the elements of a view, if necessary.
 *
 * @tparam ViewType The type of the view.
 * @tparam _size The size of the set array.
 * @param _set A boolean array indicating which elements have been set.
 * @param _view The view to call the destructors on.
 */
template <class ViewType, auto _size>
void call_destructors_where_necessary(const std::array<bool, _size>& _set,
                                      ViewType* _view) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parsing

#endif

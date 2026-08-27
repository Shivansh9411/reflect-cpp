#ifndef RFL_PARSING_CALL_DESTRUCTORS_ON_TUPLE_WHERE_NECESSARY_HPP_
#define RFL_PARSING_CALL_DESTRUCTORS_ON_TUPLE_WHERE_NECESSARY_HPP_

#include <type_traits>

#include "../Tuple.hpp"
#include "call_destructors_where_necessary.hpp"

namespace rfl::parsing {

/**
 * @brief Calls the destructor on a single element of a tuple, if necessary.
 *
 * @tparam TupleType The type of the tuple.
 * @tparam _size The size of the tuple.
 * @tparam _i The index of the element.
 * @param _num_set The number of elements that have been set.
 * @param _tup The tuple to call the destructor on.
 */
template <class TupleType, unsigned long _size, int _i>
void call_destructor_on_one_tuple_element_if_necessary(const size_t _num_set,
                                                       TupleType* _tup) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Calls the destructors on the elements of a tuple, if necessary.
 *
 * @tparam TupleType The type of the tuple.
 * @param _num_set The number of elements that have been set.
 * @param _tup The tuple to call the destructors on.
 */
template <class TupleType>
void call_destructors_on_tuple_where_necessary(const size_t _num_set,
                                               TupleType* _tup) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parsing

#endif

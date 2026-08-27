#ifndef RFL_PARSING_SCHEMAFUL_TUPLETONAMEDTUPLE_HPP_
#define RFL_PARSING_SCHEMAFUL_TUPLETONAMEDTUPLE_HPP_

#include <tuple>
#include <type_traits>
#include <utility>

#include "../../Field.hpp"
#include "../../Tuple.hpp"
#include "../../internal/StringLiteral.hpp"
#include "../../make_named_tuple.hpp"

namespace rfl::parsing::schemaful {

/**
 * @brief Generates a field name for a tuple element.
 *
 * @tparam _i The index of the element.
 * @return The generated field name.
 */
template <int _i>
inline consteval auto to_field_name() { return {}; }

/**
 * @brief Converts a tuple element to a field.
 *
 * @tparam _i The index of the element.
 * @param _t The element to convert.
 * @return The generated field.
 */
template <int _i>
inline auto to_field(const auto& _t) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Converts a Tuple to a NamedTuple.
 *
 * @tparam Ts The types in the tuple.
 * @param _tup The tuple to convert.
 * @return The generated NamedTuple.
 */
template <class... Ts>
auto tuple_to_named_tuple(const Tuple<Ts...>& _tup) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Converts a std::tuple to a NamedTuple.
 *
 * @tparam Ts The types in the tuple.
 * @param _tup The tuple to convert.
 * @return The generated NamedTuple.
 */
template <class... Ts>
auto tuple_to_named_tuple(const std::tuple<Ts...>& _tup) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parsing::schemaful

#endif

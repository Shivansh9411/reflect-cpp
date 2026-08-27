#ifndef RFL_CLI_RESOLVE_ARGS_HPP_
#define RFL_CLI_RESOLVE_ARGS_HPP_

#include <map>
#include <set>
#include <string>
#include <vector>

#include "../Result.hpp"
#include "../internal/is_positional.hpp"
#include "../internal/is_short.hpp"
#include "../internal/processed_t.hpp"

namespace rfl::cli {

/// Holds the parsed command-line arguments categorized by type.
/// Used as an intermediate structure before resolving to a flat key-value map.
struct ParsedArgs {
  std::map<std::string, std::string> named;
  std::map<std::string, std::string> short_args;
  std::vector<std::string> positional;
  /// Insertion order of short arg keys (for stable reclaim ordering).
  std::vector<std::string> short_order;
};

namespace internal {

template <class T, bool _is_positional, bool _is_short>
consteval bool check_no_nested_wrappers() { return {}; }

template <class NamedTupleType, size_t _i>
struct field_info {
  using FieldType = rfl::tuple_element_t<_i, typename NamedTupleType::Fields>;
  using InnerType = typename FieldType::Type;

  static constexpr bool is_positional =
      rfl::internal::is_positional_v<InnerType>;
  static constexpr bool is_short = rfl::internal::is_short_v<InnerType>;

  static_assert(
      check_no_nested_wrappers<InnerType, is_positional, is_short>(),
      "Nested wrappers (Positional<Short<...>> or Short<..., Positional<...>>) "
      "are not allowed.");

  static constexpr std::string_view name() { return {}; }
};

template <class NamedTupleType, size_t _i>
constexpr auto get_short_name() { return {}; }

template <class NamedTupleType, size_t _i, size_t... _is>
void collect_positional_names(
    std::vector<std::string>& _names,
    std::index_sequence<_i, _is...>
) { __builtin_trap() /* STUB: not implemented */; }

template <class NamedTupleType>
void collect_positional_names(
    std::vector<std::string>&,
    std::index_sequence<>
) { __builtin_trap() /* STUB: not implemented */; }

template <class NamedTupleType, size_t _i, size_t... _is>
rfl::Result<bool> collect_short_mapping(
    std::map<std::string, std::string>& _mapping,
    std::index_sequence<_i, _is...>
) { __builtin_trap() /* STUB: not implemented */; }

template <class NamedTupleType>
rfl::Result<bool> collect_short_mapping(
    std::map<std::string, std::string>&,
    std::index_sequence<>
) { __builtin_trap() /* STUB: not implemented */; }

template <class NamedTupleType, size_t _i>
consteval bool is_short_bool() { return {}; }

template <class NamedTupleType, size_t _i, size_t... _is>
void collect_short_bool_names(
    std::set<std::string>& _names,
    std::index_sequence<_i, _is...>
) { __builtin_trap() /* STUB: not implemented */; }

template <class NamedTupleType>
void collect_short_bool_names(
    std::set<std::string>&,
    std::index_sequence<>
) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace internal

/// Resolves ParsedArgs into a flat key-value map using compile-time
/// metadata from the target struct T.
/// This function:
/// 1. Maps positional arguments to their corresponding field names based on declaration order
/// 2. Expands short arguments (e.g., -p) to long names (e.g., --port) using Short<> annotations
/// 3. Handles special cases like boolean short flags that don't consume values
/// 4. Detects conflicts between different ways of specifying the same field
/// @tparam T The target struct type
/// @tparam ProcessorsType The processors applied to the struct
/// @param _parsed The parsed command-line arguments
/// @return A Result containing a flat map of field names to values or an error
template <class T, class ProcessorsType>
rfl::Result<std::map<std::string, std::string>> resolve_args(
    ParsedArgs _parsed
) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::cli

#endif

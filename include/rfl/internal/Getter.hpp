#ifndef RFL_INTERNAL_GETTER_HPP_
#define RFL_INTERNAL_GETTER_HPP_

#include "../Tuple.hpp"
#include "StringLiteral.hpp"
#include "find_index.hpp"

namespace rfl::internal {

// ----------------------------------------------------------------------------

template <class NamedTupleType>
struct Getter;

// ----------------------------------------------------------------------------

/// Default case - anything that cannot be explicitly matched.
template <class NamedTupleType>
struct Getter {
 public:
  /// Retrieves the indicated value from the tuple.
  template <int _index>
  static inline auto& get(NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

  /// Gets a field by name.
  template <StringLiteral _field_name>
  static inline auto& get(NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

  /// Gets a field by the field type.
  template <class Field>
  static inline auto& get(NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

  /// Retrieves the indicated value from the tuple.
  template <int _index>
  static inline const auto& get_const(const NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

  /// Gets a field by name.
  template <StringLiteral _field_name>
  static inline const auto& get_const(const NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

  /// Gets a field by the field type.
  template <class Field>
  static inline const auto& get_const(const NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }
};

// ----------------------------------------------------------------------------

}  // namespace rfl::internal

#endif

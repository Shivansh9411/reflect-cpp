#ifndef RFL_GET_HPP_
#define RFL_GET_HPP_

#include "internal/Getter.hpp"
#include "internal/StringLiteral.hpp"

namespace rfl {

/// Gets a field by index.
template <int _index, class NamedTupleType>
inline auto& get(NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

/// Gets a field by name.
template <internal::StringLiteral _field_name, class NamedTupleType>
inline auto& get(NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

/// Gets a field by the field type.
template <class Field, class NamedTupleType>
inline auto& get(NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

/// Gets a field by index.
template <int _index, class NamedTupleType>
inline const auto& get(const NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

/// Gets a field by name.
template <internal::StringLiteral _field_name, class NamedTupleType>
inline const auto& get(const NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

/// Gets a field by the field type.
template <class Field, class NamedTupleType>
inline const auto& get(const NamedTupleType& _tup) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl

#endif

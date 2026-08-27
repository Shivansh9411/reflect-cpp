#ifndef RFL_MOVE_FROM_TUPLE_HPP_
#define RFL_MOVE_FROM_TUPLE_HPP_

#include <type_traits>

#include "../Tuple.hpp"
#include "../tuple_cat.hpp"
#include "Array.hpp"
#include "is_flatten_field.hpp"
#include "is_named_tuple.hpp"
#include "ptr_tuple_t.hpp"
#include "tup_to_ptr_tuple.hpp"
#include "tuple_t.hpp"

namespace rfl {
namespace internal {

template <class Tuple, int _i = 0>
constexpr int calc_flattened_size() { return {}; }

// TODO: Non-recursive implementation
template <class TargetTupleType, class PtrTupleType, int _j = 0, class... Args>
auto unflatten_ptr_tuple(PtrTupleType& _t, Args... _args) { __builtin_trap() /* STUB: not implemented */; }

template <class T, class Pointers, class... Args>
auto move_from_pointers(Pointers& _ptrs, Args&&... _args) { __builtin_trap() /* STUB: not implemented */; }

template <class T>
auto flatten_array(T* _v) { __builtin_trap() /* STUB: not implemented */; }

template <class T, std::size_t _n>
auto flatten_array(std::array<T, _n>* _arr) { __builtin_trap() /* STUB: not implemented */; }

template <class T>
auto make_tuple_from_element(T _v) { __builtin_trap() /* STUB: not implemented */; }

template <class T>
auto make_tuple_from_element(Array<T>* _arr) { __builtin_trap() /* STUB: not implemented */; }

auto flatten_c_arrays(const auto& _tup) { __builtin_trap() /* STUB: not implemented */; }

/// Creates a struct of type T from a tuple by moving the underlying
/// fields.
template <class T, class TupleType>
auto move_from_tuple(TupleType&& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace internal
}  // namespace rfl

#endif

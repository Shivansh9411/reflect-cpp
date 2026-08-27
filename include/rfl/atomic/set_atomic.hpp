#ifndef RFL_ATOMIC_SET_ATOMIC_HPP_
#define RFL_ATOMIC_SET_ATOMIC_HPP_

#include <type_traits>

#include "../Result.hpp"
#include "is_atomic.hpp"

namespace rfl::atomic {

template <class T, class U>
Nothing set_atomic(U&& val, T* _t) { __builtin_trap() /* STUB: not implemented */; }

template <class T, class U>
Nothing set_atomic(U&& val, T& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::atomic

#endif

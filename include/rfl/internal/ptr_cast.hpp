#ifndef RFL_INTERNAL_PTRCAST_HPP_
#define RFL_INTERNAL_PTRCAST_HPP_

namespace rfl::internal {

/// Normally, we would use std::launder(reinterpret_cast<...>(...)),
/// but there are weird issues on GCC 12 under certain compiler settings,
/// so we are using this workaround instead.

template <class T1, class T2>
inline T1 ptr_cast(T2* _ptr) { __builtin_trap() /* STUB: not implemented */; }

template <class T1, class T2>
inline T1 ptr_cast(const T2* _ptr) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal

#endif

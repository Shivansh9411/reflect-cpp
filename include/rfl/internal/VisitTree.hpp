#ifndef RFL_INTERNAL_VISITTREE_HPP_
#define RFL_INTERNAL_VISITTREE_HPP_

namespace rfl {
namespace internal {

struct VisitTree {
    /// Evaluates a visitor pattern using a tree-like structure.
    template <int _begin, int _end, class Visitor, class... Args>
    static inline auto visit(const auto& _v, const int _i,
                             const Args&... _args) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace internal
}  // namespace rfl

#endif

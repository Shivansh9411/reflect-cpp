#ifndef RFL_CAPNPROTO_GET_ROOT_NAME_HPP_
#define RFL_CAPNPROTO_GET_ROOT_NAME_HPP_

#include <string>

#include "../Processors.hpp"
#include "../internal/has_custom_parser.hpp"
#include "../internal/has_reflection_type_v.hpp"
#include "../parsing/make_type_name.hpp"
#include "Parser.hpp"

namespace rfl::capnproto {

template <class T, class... Ps>
inline std::string get_root_name() { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto

#endif

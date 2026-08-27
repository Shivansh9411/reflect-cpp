#ifndef RFL_CAPNPROTO_WRITE_HPP_
#define RFL_CAPNPROTO_WRITE_HPP_

#include <capnp/dynamic.h>
#include <capnp/message.h>
#include <capnp/schema-parser.h>
#include <capnp/schema.h>
#include <capnp/serialize-packed.h>
#include <kj/io.h>

#include <ostream>
#include <type_traits>

#include "../SnakeCaseToCamelCase.hpp"
#include "../internal/ptr_cast.hpp"
//#include "../internal/strings/strings.hpp"
#include "../parsing/Parent.hpp"
#include "Parser.hpp"
//#include "Schema.hpp"
#include "Writer.hpp"
#include "get_root_name.hpp"
#include "to_schema.hpp"

namespace rfl::capnproto {

/// Returns CAPNPROTO bytes.
template <class... Ps>
std::vector<char> write(const auto& _obj, const auto& _schema) { __builtin_trap() /* STUB: not implemented */; }

/// Returns CAPNPROTO bytes.
template <class... Ps>
std::vector<char> write(const auto& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Writes a CAPNPROTO into an ostream.
template <class... Ps>
std::ostream& write(const auto& _obj, std::ostream& _stream) { __builtin_trap() /* STUB: not implemented */; }

template <class... Ps>
std::ostream& write(const auto& _obj, const auto& _schema, std::ostream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto

#endif

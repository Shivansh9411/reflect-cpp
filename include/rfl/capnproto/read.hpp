#ifndef RFL_CAPNPROTO_READ_HPP_
#define RFL_CAPNPROTO_READ_HPP_

#include <capnp/dynamic.h>
#include <capnp/serialize-packed.h>
#include <kj/io.h>

#include <istream>
#include <type_traits>

#include "../Processors.hpp"
#include "../SnakeCaseToCamelCase.hpp"
#include "../concepts.hpp"
//#include "../internal/ptr_cast.hpp"
//#include "../internal/strings/strings.hpp"
#include "../internal/wrap_in_rfl_array_t.hpp"
#include "Parser.hpp"
#include "Reader.hpp"
#include "Schema.hpp"
#include "get_root_name.hpp"
#include "to_schema.hpp"

namespace rfl::capnproto {

using InputObjectType = typename Reader::InputObjectType;
using InputVarType = typename Reader::InputVarType;

/// Parses an object from a CAPNPROTO var.
template <class T, class... Ps>
auto read(const InputVarType& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from CAPNPROTO using reflection.
template <class T, class... Ps>
Result<internal::wrap_in_rfl_array_t<T>> read(
    const concepts::ByteLike auto* _bytes, const size_t _size,
    const Schema<T>& _schema) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from CAPNPROTO using reflection.
template <class T, class... Ps>
auto read(const char* _bytes, const size_t _size) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from CAPNPROTO using reflection.
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes,
          const Schema<T>& _schema) noexcept { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from CAPNPROTO using reflection.
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from a stream.
template <class T, class... Ps>
auto read(std::istream& _stream) { __builtin_trap() /* STUB: not implemented */; }

template <class T, class... Ps>
auto read(std::istream& _stream, const Schema<T>& _schema) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto

#endif

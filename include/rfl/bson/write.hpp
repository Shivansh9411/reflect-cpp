#ifndef RFL_BSON_WRITE_HPP_
#define RFL_BSON_WRITE_HPP_

#include <bson/bson.h>

#include <memory>
#include <ostream>
#include <stdexcept>
#include <utility>

#include "../Processors.hpp"
#include "../Result.hpp"
#include "../internal/no_field_names_v.hpp"
#include "../internal/ptr_cast.hpp"
#include "../parsing/Parent.hpp"
#include "Parser.hpp"

namespace rfl {
namespace bson {

/// Converts an object to BSON and returns a buffer pointer.
/// WARNING: It is the caller's responsibility to call bson_free() on the returned pointer.
/// This is a low-level function; prefer write() for automatic memory management.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to BSON
/// @return Result containing a pair of (buffer pointer, buffer size) or an error
template <class... Ps>
Result<std::pair<uint8_t*, size_t>> to_buffer(const auto& _obj) noexcept { __builtin_trap() /* STUB: not implemented */; }

/// Returns BSON bytes representation of the object.
/// BSON (Binary JSON) is the binary serialization format used by MongoDB.
/// Uses compile-time reflection to serialize a C++ object to BSON format.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to BSON
/// @return A vector of chars containing the BSON binary representation
template <class... Ps>
std::vector<char> write(const auto& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Writes a BSON representation into an ostream.
/// Uses compile-time reflection to serialize a C++ object to BSON and write to a stream.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to BSON
/// @param _stream The output stream to write BSON binary data to
/// @return The output stream (for chaining)
template <class... Ps>
std::ostream& write(const auto& _obj, std::ostream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace bson
}  // namespace rfl

#endif

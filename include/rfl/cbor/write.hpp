#ifndef RFL_CBOR_WRITE_HPP_
#define RFL_CBOR_WRITE_HPP_

#include <cstdint>
#include <jsoncons_ext/cbor/cbor_encoder.hpp>
#include <ostream>

#include "../internal/ptr_cast.hpp"
#include "../parsing/Parent.hpp"
#include "Parser.hpp"

namespace rfl::cbor {

/// Returns CBOR bytes representation of the object.
/// CBOR (Concise Binary Object Representation) is a binary data format similar to JSON but more compact.
/// Uses compile-time reflection to serialize a C++ object to CBOR format.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to CBOR
/// @return A vector of chars containing the CBOR binary representation
template <class... Ps>
std::vector<char> write(const auto& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Writes a CBOR representation into an ostream.
/// Uses compile-time reflection to serialize a C++ object to CBOR and write to a stream.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to CBOR
/// @param _stream The output stream to write CBOR binary data to
/// @return The output stream (for chaining)
template <class... Ps>
std::ostream& write(const auto& _obj, std::ostream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::cbor

#endif

#ifndef RFL_AVRO_WRITE_HPP_
#define RFL_AVRO_WRITE_HPP_

#include <avro.h>

#include <ostream>
#include <stdexcept>
#include <type_traits>

#include "../parsing/Parent.hpp"
#include "Parser.hpp"
#include "Writer.hpp"
#include "to_schema.hpp"

namespace rfl::avro {

/// Serializes an object to Avro binary format with an explicit schema.
/// @tparam Ps Optional processors to apply during serialization
/// @param _obj The object to serialize
/// @param _schema The Avro schema to use (must match the object type)
/// @return A vector of bytes containing the Avro binary data
template <class... Ps>
std::vector<char> write(const auto& _obj, const auto& _schema) { __builtin_trap() /* STUB: not implemented */; }

/// Serializes an object to Avro binary format, inferring the schema from the type.
/// This automatically generates the Avro schema from the C++ type.
/// @tparam Ps Optional processors to apply during serialization
/// @param _obj The object to serialize
/// @return A vector of bytes containing the Avro binary data
template <class... Ps>
std::vector<char> write(const auto& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Writes an object in Avro binary format to an output stream.
/// @tparam Ps Optional processors to apply during serialization
/// @param _obj The object to serialize
/// @param _stream The output stream to write to
/// @return The output stream (for chaining)
template <class... Ps>
std::ostream& write(const auto& _obj, std::ostream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::avro

#endif

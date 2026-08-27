#ifndef RFL_AVRO_READ_HPP_
#define RFL_AVRO_READ_HPP_

#include <avro.h>

#include <istream>
#include <string>
#include <type_traits>

#include "../Processors.hpp"
#include "../concepts.hpp"
#include "../internal/ptr_cast.hpp"
#include "../internal/wrap_in_rfl_array_t.hpp"
#include "Parser.hpp"
#include "Reader.hpp"
#include "Schema.hpp"
#include "to_schema.hpp"

namespace rfl::avro {

using InputObjectType = typename Reader::InputObjectType;
using InputVarType = typename Reader::InputVarType;

/// Parses an object from an Avro value (internal representation).
/// This is typically used when you already have an Avro value structure.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _obj The Avro value to parse
/// @return The deserialized object or an error
template <class T, class... Ps>
auto read(const InputVarType& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from Avro binary data with an explicit schema.
/// This version uses a pre-defined schema for deserialization.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes Pointer to the Avro binary data
/// @param _size Size of the binary data in bytes
/// @param _schema The Avro schema to use for deserialization
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
Result<internal::wrap_in_rfl_array_t<T>> read(
    const concepts::ByteLike auto* _bytes, const size_t _size,
    const Schema<T>& _schema) noexcept { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from Avro binary data using reflection to infer the schema.
/// This automatically generates the Avro schema from the C++ type.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes Pointer to the Avro binary data
/// @param _size Size of the binary data in bytes
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(const concepts::ByteLike auto* _bytes, const size_t _size) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from an Avro binary container with an explicit schema.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes A contiguous container (e.g., std::vector, std::string) containing Avro data
/// @param _schema The Avro schema to use for deserialization
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes,
          const Schema<T>& _schema) noexcept { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from an Avro binary container using reflection to infer the schema.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes A contiguous container (e.g., std::vector, std::string) containing Avro data
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from an input stream containing Avro binary data.
/// Reads the entire stream into memory before deserializing.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _stream The input stream to read from
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(std::istream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::avro

#endif

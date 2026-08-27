#ifndef RFL_CEREAL_READ_HPP_
#define RFL_CEREAL_READ_HPP_

#include <cereal/archives/portable_binary.hpp>
#include <cereal/cereal.hpp>
#include <istream>
#include <sstream>

#include "../Processors.hpp"
#include "../concepts.hpp"
#include "../internal/wrap_in_rfl_array_t.hpp"
#include "Parser.hpp"
#include "Reader.hpp"

namespace rfl::cereal {

using InputVarType = Reader::InputVarType;

/// Parses an object from a Cereal input archive.
/// This allows direct integration with existing Cereal-based code.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _archive The Cereal input archive to read from
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(Reader::CerealArchive& _archive) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from raw bytes using Cereal portable binary format.
/// Creates a memory stream and deserializes using Cereal.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes Pointer to the binary data
/// @param _size Size of the binary data in bytes
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
Result<internal::wrap_in_rfl_array_t<T>> read(
    const concepts::ByteLike auto* _bytes, const size_t _size) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from a byte container using Cereal portable binary format.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes A contiguous container containing the Cereal binary data
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from an input stream using Cereal portable binary format.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _stream The input stream to read from
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(std::istream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::cereal

#endif

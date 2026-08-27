#ifndef RFL_BOOST_SERIALIZATION_READ_HPP_
#define RFL_BOOST_SERIALIZATION_READ_HPP_

#include <boost/archive/binary_iarchive.hpp>
#include <boost/archive/binary_oarchive.hpp>
#include <boost/serialization/string.hpp>
#include <istream>
#include <streambuf>
#include <string>

#include "../Processors.hpp"
#include "../concepts.hpp"
#include "../internal/wrap_in_rfl_array_t.hpp"
#include "Parser.hpp"
#include "Reader.hpp"

namespace rfl::boost_serialization {

namespace detail {

template <class T, class IArchive, class OArchive, class... Ps>
auto read_from_archive(IArchive& _ar) { __builtin_trap() /* STUB: not implemented */; }

/// A read-only streambuf that wraps an existing memory buffer without copying.
class MemBuf : public std::streambuf {
 public:
  MemBuf(const char* _data, size_t _size) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace detail

/// Reads an object from an existing Boost input archive.
/// This allows you to use a custom archive type (e.g., text, XML, binary).
/// @tparam T The type to deserialize into
/// @tparam IArchive The Boost input archive type
/// @tparam OArchive The corresponding Boost output archive type
/// @tparam Ps Optional processors to apply during deserialization
/// @param _ar The Boost input archive to read from
/// @return A Result containing the deserialized object or an error
template <class T, class IArchive, class OArchive, class... Ps>
auto read_from_archive(IArchive& _ar) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from raw bytes using Boost binary archive.
/// Creates a memory stream from the bytes and deserializes using Boost.Serialization.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes Pointer to the binary data
/// @param _size Size of the binary data in bytes
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
Result<internal::wrap_in_rfl_array_t<T>> read(
    const concepts::ByteLike auto* _bytes, const size_t _size) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from a byte container using Boost binary archive.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _bytes A contiguous container (e.g., std::vector, std::string) containing the data
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from an input stream using Boost binary archive.
/// @tparam T The type to deserialize into
/// @tparam Ps Optional processors to apply during deserialization
/// @param _stream The input stream to read from
/// @return A Result containing the deserialized object or an error
template <class T, class... Ps>
auto read(std::istream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::boost_serialization

#endif

#ifndef RFL_BSON_READ_HPP_
#define RFL_BSON_READ_HPP_

#include <bson/bson.h>

#include <istream>

#include "../Processors.hpp"
#include "../concepts.hpp"
#include "../internal/no_field_names_v.hpp"
#include "../internal/ptr_cast.hpp"
#include "../internal/wrap_in_rfl_array_t.hpp"
#include "Parser.hpp"
#include "Reader.hpp"

namespace rfl {
namespace bson {

using InputObjectType = typename Reader::InputObjectType;
using InputVarType = typename Reader::InputVarType;

/// Parses an object from a BSON var (internal BSON value representation).
/// A BSON var is the internal representation used by the libbson library.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _obj The BSON variant object to parse from
/// @return Result containing the parsed object of type T
template <class T, class... Ps>
Result<internal::wrap_in_rfl_array_t<T>> read(const InputVarType& _obj) { __builtin_trap() /* STUB: not implemented */; }

/// Parses a BSON object from raw bytes using reflection.
/// BSON (Binary JSON) is the binary serialization format used by MongoDB.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _bytes Pointer to byte-like data containing BSON
/// @param _size The size of the byte array
/// @return Result containing the parsed object (or array of objects)
template <class T, class... Ps>
auto read(const concepts::ByteLike auto* _bytes, const size_t _size) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from BSON using reflection (contiguous container version).
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _bytes A contiguous byte container (e.g., std::vector<uint8_t>, std::string) containing BSON data
/// @return Result containing the parsed object (or array of objects)
template <class T, class... Ps>
auto read(const concepts::ContiguousByteContainer auto& _bytes) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from a stream containing BSON data.
/// Reads BSON binary data from the stream and constructs a C++ object.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _stream The input stream containing BSON binary data
/// @return Result containing the parsed object (or array of objects)
template <class T, class... Ps>
auto read(std::istream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace bson
}  // namespace rfl

#endif

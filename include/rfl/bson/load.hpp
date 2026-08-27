#ifndef RFL_BSON_LOAD_HPP_
#define RFL_BSON_LOAD_HPP_

#include "../Result.hpp"
#include "../io/load_bytes.hpp"
#include "read.hpp"

namespace rfl {
namespace bson {

/// Loads an object from a BSON file.
/// Reads a binary file from disk and parses its BSON content into a C++ object using compile-time reflection.
/// BSON (Binary JSON) is the binary serialization format used by MongoDB.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _fname The filename/path of the BSON file to load
/// @return Result containing either the parsed object of type T or an error message
template <class T, class... Ps>
Result<T> load(const std::string& _fname) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace bson
}  // namespace rfl

#endif

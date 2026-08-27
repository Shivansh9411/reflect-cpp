#ifndef RFL_BOOST_SERIALIZATION_SAVE_HPP_
#define RFL_BOOST_SERIALIZATION_SAVE_HPP_

#include <fstream>
#include <iostream>
#include <string>

#include "../Result.hpp"
#include "../io/save_bytes.hpp"
#include "write.hpp"

namespace rfl::boost_serialization {

/// Saves an object to a file using Boost.Serialization binary format.
/// Serializes the object and writes it to the specified file path.
/// @tparam Ps Optional processors to apply during serialization
/// @param _fname The path to the file to save to
/// @param _obj The object to serialize
/// @return A Result containing Nothing on success or an error
template <class... Ps>
Result<Nothing> save(const std::string& _fname, const auto& _obj) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::boost_serialization

#endif

#ifndef RFL_TOML_WRITE_HPP_
#define RFL_TOML_WRITE_HPP_

#include <ostream>
#include <sstream>
#include <string>
#include <toml++/toml.hpp>
#include <type_traits>

#include "../Processors.hpp"
#include "../internal/no_field_names_v.hpp"
#include "../parsing/Parent.hpp"
#include "Parser.hpp"

namespace rfl::toml {

/// Writes a TOML representation into an ostream.
/// Uses compile-time reflection to serialize a C++ object to TOML and write to a stream.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to TOML
/// @param _stream The output stream to write TOML to
/// @return The output stream (for chaining)
template <class... Ps>
std::ostream& write(const auto& _obj, std::ostream& _stream) { __builtin_trap() /* STUB: not implemented */; }

/// Returns a TOML string representation of the object.
/// Uses compile-time reflection to serialize a C++ object to TOML format.
/// @tparam Ps Processors to apply during serialization (transforms the data)
/// @param _obj The object to serialize to TOML
/// @return TOML string representation of the object
template <class... Ps>
std::string write(const auto& _obj) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::toml

#endif

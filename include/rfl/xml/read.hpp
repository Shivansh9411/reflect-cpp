#ifndef RFL_XML_READ_HPP_
#define RFL_XML_READ_HPP_

#include <istream>
#include <pugixml.hpp>
#include <string>
#include <string_view>

#include "../Processors.hpp"
#include "../internal/get_type_name.hpp"
#include "../internal/no_field_names_v.hpp"
#include "../internal/remove_namespaces.hpp"
#include "Parser.hpp"
#include "Reader.hpp"

namespace rfl ::xml {

using InputVarType = typename Reader::InputVarType;

/// Parses an object from an XML var (internal XML node representation).
/// An XML var is the internal representation used by the pugixml library.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _var The XML variant object to parse from
/// @return Result containing the parsed object of type T
template <class T, class... Ps>
auto read(const InputVarType& _var) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from XML using reflection.
/// This function reads an XML string and constructs a C++ object using compile-time reflection.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _xml_str The XML string to parse
/// @return Result containing either the parsed object of type T or an error message
template <class T, class... Ps>
Result<T> read(const std::string_view _xml_str) { __builtin_trap() /* STUB: not implemented */; }

/// Parses an object from a stringstream containing XML.
/// Reads the entire stream content and parses it as XML.
/// @tparam T The type to parse into
/// @tparam Ps Processors to apply during parsing (transforms the data)
/// @param _stream The input stream containing XML data
/// @return Result containing either the parsed object of type T or an error message
template <class T, class... Ps>
auto read(std::istream& _stream) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::xml

#endif

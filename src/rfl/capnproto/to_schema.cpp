/*

MIT License

Copyright (c) 2023-2024 Code17 GmbH

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

*/

#include "rfl/capnproto/to_schema.hpp"

#include <map>
#include <sstream>
#include <string>

#include "rfl/capnproto/is_named_type.hpp"
#include "rfl/capnproto/schema/CapnProtoTypes.hpp"
#include "rfl/capnproto/schema/Type.hpp"
// #include "rfl/internal/strings/strings.hpp"
// #include "rfl/json.hpp"
#include "rfl/parsing/schemaful/tuple_to_object.hpp"

namespace rfl::capnproto {

enum struct Parent { is_top_level, is_a_struct, is_not_a_struct };

schema::Type type_to_capnproto_schema_type(
    const parsing::schema::Type& _type,
    const std::map<std::string, parsing::schema::Type>& _definitions,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types);

schema::Type any_of_to_capnproto_schema_type(
    const parsing::schema::Type::AnyOf& _any_of,
    const std::map<std::string, parsing::schema::Type>& _definitions,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

schema::Type literal_to_capnproto_schema_type(
    const parsing::schema::Type::Literal& _literal,
    const std::map<std::string, parsing::schema::Type>& /*_definitions*/,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

schema::Type object_to_capnproto_schema_type(
    const parsing::schema::Type::Object& _obj,
    const std::map<std::string, parsing::schema::Type>& _definitions,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

schema::Type optional_to_capnproto_schema_type(
    const parsing::schema::Type::Optional& _optional,
    const std::map<std::string, parsing::schema::Type>& _definitions,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

schema::Type reference_to_capnproto_schema_type(
    const parsing::schema::Type::Reference& _reference,
    const std::map<std::string, parsing::schema::Type>& _definitions,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

schema::Type type_to_capnproto_schema_type(
    const parsing::schema::Type& _type,
    const std::map<std::string, parsing::schema::Type>& _definitions,
    const Parent _parent, schema::CapnProtoTypes* _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

std::string to_string_representation(
    const parsing::schema::Definition& _internal_schema) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto

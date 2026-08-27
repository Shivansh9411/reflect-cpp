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

#include "rfl/capnproto/schema/Type.hpp"

#include <functional>
#include <type_traits>

#include "rfl/internal/strings/strings.hpp"

namespace rfl::capnproto::schema {

/// Cap'n proto has a somewhat weird way of handling union fields, please refer
/// to the schema for further explanation. This is a workaround that ensures
/// that we can also support complex, nested unions.
void handle_fields_in_structs_or_unions(const auto& _struct_or_union,
                                        const size_t _indent,
                                        const std::string& _namespace,
                                        std::ostream* _os, size_t* _ix) { __builtin_trap() /* STUB: not implemented */; }

Type Type::with_name(const std::string& _name) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Void&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Bool&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Int8&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Int16&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Int32&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Int64&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::UInt8&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::UInt16&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::UInt32&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::UInt64&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Float32&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Float64&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Data&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Enum& _e) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::List& _l) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Map& _m) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Text&) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Struct& _s) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Union& _u) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type::Reference& _r) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const Type& _t) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto::schema

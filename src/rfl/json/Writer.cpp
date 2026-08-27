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

#include "rfl/json/Writer.hpp"

namespace rfl::json {

Writer::Writer()
    : doc_(std::shared_ptr<yyjson_mut_doc>(yyjson_mut_doc_new(NULL),
                                           yyjson_mut_doc_free)) { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::array_as_root(const size_t) const noexcept { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::object_as_root(const size_t) const noexcept { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::null_as_root() const noexcept { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_array(
    const size_t, OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_object(
    const std::string_view& _name, const size_t,
    OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_array(
    const size_t, OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_object(
    const std::string_view& _name, const size_t,
    OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_array(
    OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_object(
    const std::string_view& _name, OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

void Writer::end_array(OutputArrayType*) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void Writer::end_object(OutputObjectType*) const noexcept { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::json

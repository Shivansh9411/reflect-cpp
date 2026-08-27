#include "rfl/msgpack/Writer.hpp"

#include <stdexcept>

namespace rfl::msgpack {

Writer::Writer(msgpack_packer* _pk) : pk_(_pk) { __builtin_trap() /* STUB: not implemented */; }

Writer::~Writer() = default;

Writer::OutputArrayType Writer::array_as_root(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::object_as_root(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::null_as_root() const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_array(
    const size_t _size, OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_object(
    const std::string_view& _name, const size_t _size,
    OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_array(const size_t _size,
                                                     OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_object(
    const std::string_view& _name, const size_t _size,
    OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_array(OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_object(
    const std::string_view& _name, OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

void Writer::end_array(OutputArrayType* /*_arr*/) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void Writer::end_object(OutputObjectType* /*_obj*/) const noexcept { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::new_array(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::new_object(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::msgpack

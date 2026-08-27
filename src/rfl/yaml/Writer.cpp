#include "rfl/yaml/Writer.hpp"

namespace rfl::yaml {

Writer::Writer(const Ref<YAML::Emitter>& _out, Flags _flags) : out_(_out), flags_(_flags) { __builtin_trap() /* STUB: not implemented */; }

Writer::~Writer() = default;

Writer::OutputArrayType Writer::array_as_root(const size_t /*_size*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::object_as_root(const size_t /*_size*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::null_as_root() const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_array(
    const size_t /*_size*/, OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_object(
    const std::string_view& _name, const size_t /*_size*/,
    OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

void Writer::add_comment_to_array(const std::string_view& _comment,
                                  OutputArrayType*) const { __builtin_trap() /* STUB: not implemented */; }

void Writer::add_comment_to_object(const std::string_view& _comment,
                                   OutputObjectType*) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_array(
    const size_t /*_size*/, OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_object(
    const std::string_view& _name, const size_t /*_size*/,
    OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_array(
    OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_object(
    const std::string_view& _name, OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

void Writer::end_array(OutputArrayType* /*_arr*/) const { __builtin_trap() /* STUB: not implemented */; }

void Writer::end_object(OutputObjectType* /*_obj*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::new_array(const std::string_view& _name) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::new_array() const { __builtin_trap() /* STUB: not implemented */; }

void Writer::new_comment(const std::string_view& _comment) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::new_object(
    const std::string_view& _name) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::new_object() const { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::yaml

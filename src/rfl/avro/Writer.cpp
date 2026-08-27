#include "rfl/avro/Writer.hpp"

#include <string_view>

#include "rfl/parsing/schemaful/IsSchemafulWriter.hpp"

namespace rfl::avro {

static_assert(parsing::schemaful::IsSchemafulWriter<Writer>,
              "This must be a schemaful writer.");

Writer::Writer(avro_value_t* _root) : root_(_root){ __builtin_trap() /* STUB: not implemented */; };

Writer::~Writer() = default;

Writer::OutputArrayType Writer::array_as_root(const size_t /*_size*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputMapType Writer::map_as_root(const size_t /*_size*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::object_as_root(const size_t /*_size*/) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::null_as_root() const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputUnionType Writer::union_as_root() const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_array(
    const size_t /*_size*/, OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_map(const std::string_view& _name,
                                                 const size_t /*_size*/,
                                                 OutputMapType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_object(
    const std::string_view& _name, const size_t /*_size*/,
    OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputArrayType Writer::add_array_to_union(
    const size_t _index, const size_t /*_size*/,
    OutputUnionType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputMapType Writer::add_map_to_array(const size_t /*_size*/,
                                               OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputMapType Writer::add_map_to_map(const std::string_view& _name,
                                             const size_t /*_size*/,
                                             OutputMapType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputMapType Writer::add_map_to_object(
    const std::string_view& _name, const size_t /*_size*/,
    OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputMapType Writer::add_map_to_union(const size_t _index,
                                               const size_t /*_size*/,
                                               OutputUnionType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_array(
    const size_t /*_size*/, OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_map(
    const std::string_view& _name, const size_t /*_size*/,
    OutputMapType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_object(
    const std::string_view& _name, const size_t /*_size*/,
    OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputObjectType Writer::add_object_to_union(
    const size_t _index, const size_t /*_size*/,
    OutputUnionType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputUnionType Writer::add_union_to_array(
    OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputUnionType Writer::add_union_to_map(const std::string_view& _name,
                                                 OutputMapType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputUnionType Writer::add_union_to_object(
    const std::string_view& _name, OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputUnionType Writer::add_union_to_union(
    const size_t _index, OutputUnionType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_array(
    OutputArrayType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_map(const std::string_view& _name,
                                              OutputMapType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_object(
    const std::string_view& _name, OutputObjectType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

Writer::OutputVarType Writer::add_null_to_union(
    const size_t _index, OutputUnionType* _parent) const { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::avro

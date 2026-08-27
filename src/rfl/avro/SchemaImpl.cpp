#include "rfl/avro/SchemaImpl.hpp"

namespace rfl::avro {

SchemaImpl::SchemaImpl(const std::string& _json_str)
    : json_str_(_json_str),
      schema_(Box<avro_schema_t>::make()),
      iface_(nullptr) { __builtin_trap() /* STUB: not implemented */; }

SchemaImpl::~SchemaImpl() { __builtin_trap() /* STUB: not implemented */; }

SchemaImpl::SchemaImpl(SchemaImpl&& _other) noexcept
    : json_str_(std::move(_other.json_str_)),
      schema_(std::move(_other.schema_)),
      iface_(_other.iface_) { __builtin_trap() /* STUB: not implemented */; }

SchemaImpl& SchemaImpl::operator=(SchemaImpl&& _other) noexcept { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::avro

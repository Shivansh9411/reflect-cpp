#include "rfl/capnproto/SchemaImpl.hpp"

#include <capnp/schema-parser.h>
#include <capnp/schema.h>

namespace rfl::capnproto {

SchemaImpl::SchemaImpl(const std::string& _str)
    : str_(_str),
      schema_parser_(Box<capnp::SchemaParser>::make()),
      schema_(Box<capnp::ParsedSchema>::make(
          make_schema(str_, schema_parser_.get()))) { __builtin_trap() /* STUB: not implemented */; }

capnp::ParsedSchema SchemaImpl::make_schema(
    const std::string& _str, capnp::SchemaParser* _schema_parser) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto

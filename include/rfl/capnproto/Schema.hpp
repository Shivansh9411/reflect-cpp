#ifndef RFL_CAPNPROTO_SCHEMA_HPP_
#define RFL_CAPNPROTO_SCHEMA_HPP_

#include <capnp/schema-parser.h>

#include <type_traits>

#include "../Ref.hpp"
#include "SchemaImpl.hpp"

namespace rfl::capnproto {

template <class T>
class Schema {
 public:
  using Type = std::remove_cvref_t<T>;

  Schema(const std::string& _str) : impl_(Ref<SchemaImpl>::make(_str)) { __builtin_trap() /* STUB: not implemented */; }

  static Result<Schema<T>> from_string(const std::string& _str) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// The string used to create this schema.
  const std::string& str() const { __builtin_trap() /* STUB: not implemented */; }

  /// The struct schema used to generate new values.
  const capnp::ParsedSchema& value() const { __builtin_trap() /* STUB: not implemented */; };

 private:
  /// We are using the "pimpl"-pattern
  Ref<SchemaImpl> impl_;
};

}  // namespace rfl::capnproto

#endif

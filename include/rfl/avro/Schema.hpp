#ifndef RFL_AVRO_SCHEMA_HPP_
#define RFL_AVRO_SCHEMA_HPP_

#include <type_traits>

#include "../Ref.hpp"
#include "SchemaImpl.hpp"

namespace rfl::avro {

template <class T>
class Schema {
 public:
  using Type = std::remove_cvref_t<T>;

  Schema(const std::string& _json_str)
      : impl_(Ref<SchemaImpl>::make(_json_str)) { __builtin_trap() /* STUB: not implemented */; }

  static Result<Schema<T>> from_json(const std::string& _json_str) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// The JSON string used to create this schema.
  const std::string& json_str() const { __builtin_trap() /* STUB: not implemented */; }

  /// The JSON string used to create this schema.
  const std::string& str() const { __builtin_trap() /* STUB: not implemented */; }

  /// The interface used to create new values.
  avro_value_iface_t* iface() const { __builtin_trap() /* STUB: not implemented */; };

 private:
  /// We are using the "pimpl"-pattern
  Ref<SchemaImpl> impl_;
};

}  // namespace rfl::avro

#endif

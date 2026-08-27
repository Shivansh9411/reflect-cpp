#ifndef RFL_CAPNPROTO_SCHEMA_CAPNPROTOTYPES_HPP_
#define RFL_CAPNPROTO_SCHEMA_CAPNPROTOTYPES_HPP_

#include <map>

#include "../../internal/strings/strings.hpp"
#include "Type.hpp"

namespace rfl::capnproto::schema {

struct CapnProtoTypes {
  bool has_maps_ = false;
  std::map<std::string, schema::Type> structs_;
  std::map<std::string, schema::Type> enums_;
  std::map<std::string, schema::Type> tuples_;
  std::map<std::string, schema::Type> unions_;
};

const char* MAP_DEFINITION = R"(
struct Map(Value) {
  entries @0 :List(Entry);
  struct Entry {
    key @0 :Text;
    value @1 :Value;
  }
})";

std::ostream& operator<<(std::ostream& _os,
                         const std::map<std::string, schema::Type>& _map) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& _os, const CapnProtoTypes& _cnp_types) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::capnproto::schema

#endif

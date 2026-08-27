#ifndef RFL_BSON_PARSER_HPP_
#define RFL_BSON_PARSER_HPP_

#include <bson/bson.h>

#include "../parsing/AreReaderAndWriter.hpp"
#include "../parsing/Parser.hpp"
#include "Reader.hpp"
#include "Writer.hpp"

namespace rfl::parsing {

/// bson_oid_t needs to be treated as a special case, otherwise it will be read
/// as a struct.
template <class R, class W, class ProcessorsType>
  requires AreReaderAndWriter<R, W, bson_oid_t>
struct Parser<R, W, ProcessorsType, bson_oid_t> {
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  static Result<bson_oid_t> read(const R& _r,
                                 const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  template <class P>
  static void write(const W& _w, const bson_oid_t& _oid,
                    const P& _parent) noexcept { __builtin_trap() /* STUB: not implemented */; }

  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

namespace rfl::bson {

template <class T, class ProcessorsType>
using Parser = parsing::Parser<Reader, Writer, T, ProcessorsType>;

}  // namespace rfl::bson

#endif

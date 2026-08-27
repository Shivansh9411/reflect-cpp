#ifndef RFL_IO_SAVE_STRING_HPP_
#define RFL_IO_SAVE_STRING_HPP_

#include <fstream>
#include <string>

#include "../Result.hpp"

namespace rfl {
namespace io {

template <class T, class WriteFunction>
Result<Nothing> save_string(const std::string& _fname, const T& _obj,
                            const WriteFunction& _write) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace io
}  // namespace rfl

#endif

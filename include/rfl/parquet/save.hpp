#ifndef RFL_PARQUET_SAVE_HPP_
#define RFL_PARQUET_SAVE_HPP_

#include <string>

#include "../Result.hpp"
#include "../io/save_bytes.hpp"
#include "Settings.hpp"
#include "write.hpp"

namespace rfl::parquet {

/// @brief Saves an object to a file using the specified settings.
/// @tparam Ps Variadic template parameters for the write function.
/// @param _fname The filename to save to.
/// @param _obj The object to be saved.
/// @param _settings Optional settings for saving (default constructed if not
/// provided).
/// @return Result<Nothing> indicating success or failure.
template <class... Ps>
Result<Nothing> save(const std::string& _fname, const auto& _obj,
                     const Settings& _settings = Settings{}) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parquet

#endif

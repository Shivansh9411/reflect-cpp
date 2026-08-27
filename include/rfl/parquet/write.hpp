#ifndef RFL_PARQUET_WRITE_HPP_
#define RFL_PARQUET_WRITE_HPP_

#include <arrow/io/api.h>
#include <parquet/arrow/writer.h>

#include <ostream>
#include <stdexcept>
#include <string_view>

#include "../parsing/tabular/ArrowWriter.hpp"
#include "Settings.hpp"

namespace rfl::parquet {

/// @brief Returns parquet bytes as an Arrow buffer.
/// @tparam Ps The processors used for serialization (e.g., transformations
/// applied to the data).
/// @param _arr The input array to serialize.
/// @param _settings Serialization settings.
/// @return Ref<arrow::Buffer> containing the parquet bytes.
template <class... Ps>
Ref<arrow::Buffer> to_buffer(const auto& _arr, const Settings& _settings) { __builtin_trap() /* STUB: not implemented */; }

/// @brief Returns parquet bytes as a vector of chars.
/// @tparam Ps The processors used for serialization (e.g., transformations
/// applied to the data).
/// @param _arr The input array to serialize.
/// @param _settings Serialization settings (optional).
/// @return std::vector<char> containing the parquet bytes.
template <class... Ps>
std::vector<char> write(const auto& _arr,
                        const Settings& _settings = Settings{}) { __builtin_trap() /* STUB: not implemented */; }

/// @brief Writes a PARQUET representation of the array into an ostream.
/// @tparam Ps The processors used for serialization (e.g., transformations
/// applied to the data).
/// @param _arr The input array to serialize.
/// @param _stream The output stream to write to.
/// @param _settings Serialization settings (optional).
/// @return Reference to the output stream.
template <class... Ps>
std::ostream& write(const auto& _arr, std::ostream& _stream,
                    const Settings& _settings = Settings{}) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::parquet

#endif

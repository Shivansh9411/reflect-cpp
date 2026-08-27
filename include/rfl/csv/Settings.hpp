#ifndef RFL_CSV_SETTINGS_HPP_
#define RFL_CSV_SETTINGS_HPP_

#include <arrow/csv/api.h>
#include <arrow/io/api.h>

#include "../Settings.hpp"
#include "../internal/deprecated_with.hpp"

namespace rfl::csv {

struct Settings {
  /// Maximum number of rows processed at a time.
  /// Data is processed in batches of N rows. This number
  /// can impact performance.
  const int32_t batch_size = 1024;

  /// Field delimiter.
  const char delimiter = ',';

  /// Whether quoting is used.
  const bool quoting = true;

  /// Quoting character (if quoting is true). Only relevant for reading.
  const char quote_char = '"';

  /// The string to be used for null values. Quotes are not allowed in this
  /// string.
  const std::string null_string = "n/a";

  /// Whether a quote inside a value is double-quoted. Only relevant for
  /// reading.
  const bool double_quote = true;

  /// Whether escaping is used. Only relevant for reading.
  const bool escaping = false;

  /// Escaping character (if escaping is true). Only relevant for reading.
  const char escape_char = arrow::csv::kDefaultEscapeChar;

  /// Whether values are allowed to contain CR (0x0d) and LF (0x0a)
  /// characters. Only relevant for reading.
  const bool newlines_in_values = false;

  /// Whether empty lines are ignored.
  /// If false, an empty line represents a single empty value (assuming a
  /// one-column CSV file). Only relevant for reading.
  const bool ignore_empty_lines = true;

  RFL_SETTINGS_OPS(Settings)

  RFL_DEPRECATED_WITH(batch_size)
  Settings with_batch_size(const int32_t _batch_size) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(delimiter)
  Settings with_delimiter(const char _delimiter) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(quoting)
  Settings with_quoting(const bool _quoting) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(quote_char)
  Settings with_quote_char(const char _quote_char) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(null_string)
  Settings with_null_string(const std::string& _null_string) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(double_quote)
  Settings with_double_quote(const bool _double_quote) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(escaping)
  Settings with_escaping(const bool _escaping) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(escape_char)
  Settings with_escape_char(const char _escape_char) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(newlines_in_values)
  Settings with_newlines_in_values(
      const bool _newlines_in_values) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  RFL_DEPRECATED_WITH(ignore_empty_lines)
  Settings with_ignore_empty_lines(
      const bool _ignore_empty_lines) const noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::csv

#endif

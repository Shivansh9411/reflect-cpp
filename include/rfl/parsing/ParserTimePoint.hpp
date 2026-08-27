#ifndef RFL_PARSING_PARSER_TIME_POINT_HPP_
#define RFL_PARSING_PARSER_TIME_POINT_HPP_

#include <chrono>
#include <cstring>
#include <ctime>
#include <map>
#include <optional>
#include <sstream>
#include <string>
#include <type_traits>

#include "../Result.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_time_point : std::false_type {};

template <class Duration>
struct is_time_point<
    std::chrono::time_point<std::chrono::system_clock, Duration>>
    : std::true_type {};

template <class T>
constexpr bool is_time_point_v = is_time_point<std::remove_cvref_t<T>>::value;

template <class R, class W, class Duration, class ProcessorsType>
struct ParserTimePoint {
 public:
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  using TimePointType =
      std::chrono::time_point<std::chrono::system_clock, Duration>;

  /**
   * @brief Reads a time point from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed time point or an error.
   */
  static Result<TimePointType> read(const R& _r,
                                    const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a time point to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _tp The time point to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const TimePointType& _tp, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the time point.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  static std::string to_string(const TimePointType& _tp) { __builtin_trap() /* STUB: not implemented */; }

  static Result<TimePointType> from_string(const std::string& _str) noexcept { __builtin_trap() /* STUB: not implemented */; }

  static bool is_digit(char c) { __builtin_trap() /* STUB: not implemented */; }

  static int two_digits(const char* s) { __builtin_trap() /* STUB: not implemented */; }

  /// Parses a timezone offset like "+05:30" or "-08:00".
  /// Returns the offset as a chrono duration, or std::nullopt on failure.
  static std::optional<std::chrono::minutes> parse_tz_offset(const char* _str) { __builtin_trap() /* STUB: not implemented */; }

  static const char* parse_datetime(const char* _str, std::tm* _tm) { __builtin_trap() /* STUB: not implemented */; }

  static std::time_t to_time_t(std::tm& _tm) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

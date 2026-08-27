#ifndef RFL_PARSING_PARSER_DURATION_HPP_
#define RFL_PARSING_PARSER_DURATION_HPP_

#include <chrono>
#include <map>
#include <type_traits>

#include "../Literal.hpp"
#include "../Variant.hpp"
#include "../always_false.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "schema/Type.hpp"

namespace rfl::parsing {

template <class T>
struct is_duration : std::false_type {};

template <class Rep, class Period>
struct is_duration<std::chrono::duration<Rep, Period>> : std::true_type {};

template <class T>
constexpr bool is_duration_v = is_duration<std::remove_cvref_t<T>>::value;

template <class R, class W, class Rep, class Period, class ProcessorsType>
struct ParserDuration {
 public:
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  using DurationType = std::chrono::duration<Rep, Period>;

  using Unit = Literal<"nanoseconds", "microseconds", "milliseconds", "seconds",
                       "minutes", "hours", "days", "weeks", "months", "years">;

  using SupportedTypes =
      Variant<std::chrono::nanoseconds, std::chrono::microseconds,
              std::chrono::milliseconds, std::chrono::seconds,
              std::chrono::minutes, std::chrono::hours, std::chrono::days,
              std::chrono::weeks, std::chrono::months, std::chrono::years>;

  struct RType {
    int64_t count;
    Unit unit;
  };

  /**
   * @brief Reads a duration from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed duration or an error.
   */
  static Result<DurationType> read(const R& _r,
                                   const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a duration to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _d The duration to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const DurationType& _d, const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the duration.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions) { __builtin_trap() /* STUB: not implemented */; }

 private:
  static Result<SupportedTypes> to_duration(const RType& _r) { __builtin_trap() /* STUB: not implemented */; }

  template <typename OtherDuration>
  inline static constexpr bool samePeriodAs =
      std::is_same_v<typename DurationType::period,
                     typename OtherDuration::period>;

  static auto make_unit() noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

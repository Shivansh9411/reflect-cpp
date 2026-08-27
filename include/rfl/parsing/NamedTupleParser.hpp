#ifndef RFL_PARSING_NAMEDTUPLEPARSER_HPP_
#define RFL_PARSING_NAMEDTUPLEPARSER_HPP_

#include <array>
#include <map>
#include <sstream>
#include <type_traits>
#include <utility>

#include "../NamedTuple.hpp"
#include "../Result.hpp"
#include "../internal/default_if_missing_v.hpp"
#include "../internal/has_default_val_v.hpp"
#include "../internal/is_attribute.hpp"
#include "../internal/is_default_val_v.hpp"
#include "../internal/is_extra_fields.hpp"
#include "../internal/is_skip.hpp"
#include "../internal/nth_element_t.hpp"
#include "../internal/ptr_cast.hpp"
#include "../to_view.hpp"
#include "AreReaderAndWriter.hpp"
#include "Parent.hpp"
#include "Parser_base.hpp"
#include "ViewReader.hpp"
#include "ViewReaderWithDefault.hpp"
#include "ViewReaderWithDefaultAndStrippedFieldNames.hpp"
#include "ViewReaderWithStrippedFieldNames.hpp"
#include "call_destructors_where_necessary.hpp"
#include "is_empty.hpp"
#include "is_required.hpp"
#include "schema/Type.hpp"
#include "to_single_error_message.hpp"

namespace rfl {

/// forward declaration
template <class... Ps>
Generic to_generic(const auto& _t);

}  // namespace rfl

namespace rfl::parsing {

template <class R, class W, bool _ignore_empty_containers, bool _all_required,
          bool _no_field_names, class ProcessorsType, class... FieldTypes>
  requires AreReaderAndWriter<R, W, NamedTuple<FieldTypes...>>
struct NamedTupleParser {
  using InputVarType = typename R::InputVarType;

  using ParentType = Parent<W>;

  using NamedTupleType = NamedTuple<FieldTypes...>;

  using ViewReaderType = std::conditional_t<
      _no_field_names,
      ViewReaderWithStrippedFieldNames<R, W, NamedTupleType, ProcessorsType>,
      ViewReader<R, W, NamedTupleType, ProcessorsType>>;

  using ViewReaderWithDefaultType = std::conditional_t<
      _no_field_names,
      ViewReaderWithDefaultAndStrippedFieldNames<R, W, NamedTupleType,
                                                 ProcessorsType>,
      ViewReaderWithDefault<R, W, NamedTupleType, ProcessorsType>>;

  using InputObjectOrArrayType =
      std::conditional_t<_no_field_names, typename R::InputArrayType,
                         typename R::InputObjectType>;
  using OutputObjectOrArrayType =
      std::conditional_t<_no_field_names, typename W::OutputArrayType,
                         typename W::OutputObjectType>;

  using SchemaType = std::conditional_t<_no_field_names, schema::Type::Tuple,
                                        schema::Type::Object>;

  static constexpr size_t size_ = NamedTupleType::size();

  static_assert(NamedTupleType::pos_extra_fields() == -1 || !_no_field_names,
                "You cannot use the rfl::NoFieldNames processor if you are "
                "including rfl::ExtraFields.");

 public:
  /**
   * @brief Reads a named tuple from the input.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @return A Result containing the parsed named tuple or an error.
   */
  static Result<NamedTuple<FieldTypes...>> read(
      const R& _r, const InputVarType& _var) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads the data into a view assuming no default values.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @param _view The view to read into.
   * @return A pair containing a boolean array indicating which fields were
   *         found and an optional error.
   */
  static std::pair<std::array<bool, NamedTupleType::size()>,
                   std::optional<Error>>
  read_view(const R& _r, const InputVarType& _var,
            NamedTuple<FieldTypes...>* _view) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Reads the data into a view assuming default values.
   *
   * @param _r The reader to use.
   * @param _var The input variable to read from.
   * @param _view The view to read into.
   * @return An optional error.
   */
  static std::optional<Error> read_view_with_default(
      const R& _r, const InputVarType& _var,
      NamedTuple<FieldTypes...>* _view) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Writes a named tuple to the output.
   *
   * @tparam P The type of the parent.
   * @param _w The writer to use.
   * @param _tup The named tuple to write.
   * @param _parent The parent object.
   */
  template <class P>
  static void write(const W& _w, const NamedTuple<FieldTypes...>& _tup,
                    const P& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Generates the schema for the named tuple.
   *
   * @param _definitions The map of definitions to add to.
   * @return The schema type.
   */
  template <typename View = void>
  static schema::Type to_schema(
      std::map<std::string, schema::Type>* _definitions,
      View* _view = nullptr) noexcept { __builtin_trap() /* STUB: not implemented */; }

 private:
  template <int _i>
  static void add_field_to_object(const W& _w,
                                  const NamedTuple<FieldTypes...>& _tup,
                                  OutputObjectOrArrayType* _ptr) { __builtin_trap() /* STUB: not implemented */; }

  template <typename View, size_t _i>
  static void add_field_to_schema(
      std::map<std::string, schema::Type>* _definitions,
      SchemaType* _schema,
      View* _view) noexcept { __builtin_trap() /* STUB: not implemented */; };

  template <int... _is>
  static void build_object(const W& _w, const NamedTuple<FieldTypes...>& _tup,
                           OutputObjectOrArrayType* _ptr,
                           std::integer_sequence<int, _is...>) { __builtin_trap() /* STUB: not implemented */; }

  template <typename View,  int... _is>
  static void build_schema(std::map<std::string, schema::Type>* _definitions,
                           SchemaType* _schema,
                           View* _view,
                           std::integer_sequence<int, _is...>) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Generates error messages for when fields are missing.
  template <int _i>
  static void handle_one_missing_field(
      const std::array<bool, size_>& _found, const NamedTupleType& _view,
      std::array<bool, size_>* _set,
      std::vector<std::string>* _errors) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Generates error messages for when fields are missing.
  template <int... _is>
  static void handle_missing_fields(
      const std::array<bool, size_>& _found, const NamedTupleType& _view,
      std::array<bool, size_>* _set, std::vector<std::string>* _errors,
      std::integer_sequence<int, _is...>) noexcept { __builtin_trap() /* STUB: not implemented */; }

  static auto make_parent(const std::string_view& _name,
                          OutputObjectOrArrayType* _ptr) { __builtin_trap() /* STUB: not implemented */; }

  static std::pair<std::array<bool, NamedTupleType::size()>,
                   std::optional<Error>>
  read_object_or_array(const R& _r, const InputObjectOrArrayType& _obj_or_arr,
                       NamedTupleType* _view) noexcept { __builtin_trap() /* STUB: not implemented */; }

  static std::optional<Error> read_object_or_array_with_default(
      const R& _r, const InputObjectOrArrayType& _obj_or_arr,
      NamedTupleType* _view) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

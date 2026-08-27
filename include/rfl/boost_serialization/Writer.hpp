#ifndef RFL_BOOST_SERIALIZATION_WRITER_HPP_
#define RFL_BOOST_SERIALIZATION_WRITER_HPP_

#include <cstdint>
#include <string>
#include <string_view>
#include <type_traits>

#include "../always_false.hpp"
#include "../internal/is_literal.hpp"

namespace rfl::boost_serialization {

template <class OArchive>
class Writer {
 public:
  struct BoostOutputArray {};

  struct BoostOutputMap {};

  struct BoostOutputObject {};

  struct BoostOutputUnion {};

  struct BoostOutputVar {};

  using OutputArrayType = BoostOutputArray;
  using OutputMapType = BoostOutputMap;
  using OutputObjectType = BoostOutputObject;
  using OutputUnionType = BoostOutputUnion;
  using OutputVarType = BoostOutputVar;

  /// Constructs a Writer with a Boost output archive.
  /// @param _ar Pointer to the Boost output archive to write to
  Writer(OArchive* _ar) : ar_(_ar) { __builtin_trap() /* STUB: not implemented */; }

  ~Writer() = default;

  /// Creates an array as the root element.
  /// Writes the size to the archive first.
  /// @param _size The number of elements in the array
  /// @return An OutputArrayType
  OutputArrayType array_as_root(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

  /// Creates a map as the root element.
  /// Writes the size to the archive first.
  /// @param _size The number of entries in the map
  /// @return An OutputMapType
  OutputMapType map_as_root(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

  /// Creates an object as the root element.
  /// Writes the size to the archive first.
  /// @param _size The number of fields in the object
  /// @return An OutputObjectType
  OutputObjectType object_as_root(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

  /// Creates a null value as the root element.
  /// This is a no-op for Boost.Serialization.
  /// @return An OutputVarType
  OutputVarType null_as_root() const { __builtin_trap() /* STUB: not implemented */; }

  /// Creates a union as the root element.
  /// @return An OutputUnionType
  OutputUnionType union_as_root() const { __builtin_trap() /* STUB: not implemented */; }

  /// Writes a value as the root element.
  /// @tparam T The type of the value
  /// @param _var The value to write
  /// @return An OutputVarType
  template <class T>
  OutputVarType value_as_root(const T& _var) const { __builtin_trap() /* STUB: not implemented */; }

  OutputArrayType add_array_to_array(const size_t _size,
                                     OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputArrayType add_array_to_map(const std::string_view& _name,
                                   const size_t _size,
                                   OutputMapType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputArrayType add_array_to_object(const std::string_view& /*_name*/,
                                      const size_t _size,
                                      OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputArrayType add_array_to_union(const size_t _index, const size_t _size,
                                     OutputUnionType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputMapType add_map_to_array(const size_t _size,
                                 OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputMapType add_map_to_map(const std::string_view& _name,
                               const size_t _size,
                               OutputMapType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputMapType add_map_to_object(const std::string_view& /*_name*/,
                                  const size_t _size,
                                  OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputMapType add_map_to_union(const size_t _index, const size_t _size,
                                 OutputUnionType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputObjectType add_object_to_array(const size_t _size,
                                       OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputObjectType add_object_to_map(const std::string_view& _name,
                                     const size_t _size,
                                     OutputMapType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputObjectType add_object_to_object(const std::string_view& /*_name*/,
                                        const size_t _size,
                                        OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputObjectType add_object_to_union(const size_t _index, const size_t _size,
                                       OutputUnionType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputUnionType add_union_to_array(OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputUnionType add_union_to_map(const std::string_view& _name,
                                   OutputMapType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputUnionType add_union_to_object(const std::string_view& /*_name*/,
                                      OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputUnionType add_union_to_union(const size_t _index,
                                     OutputUnionType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  OutputVarType add_value_to_array(const T& _var,
                                   OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  OutputVarType add_value_to_map(const std::string_view& _name, const T& _var,
                                 OutputMapType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  OutputVarType add_value_to_object(const std::string_view& /*_name*/,
                                    const T& _var,
                                    OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  OutputVarType add_value_to_union(const size_t _index, const T& _var,
                                   OutputUnionType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputVarType add_null_to_array(OutputArrayType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputVarType add_null_to_map(const std::string_view& _name,
                                OutputMapType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputVarType add_null_to_object(const std::string_view& /*_name*/,
                                   OutputObjectType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  OutputVarType add_null_to_union(const size_t _index,
                                  OutputUnionType* /*_parent*/) const { __builtin_trap() /* STUB: not implemented */; }

  /// Finalizes an array after all elements have been added.
  /// This is a no-op for Boost.Serialization.
  /// @param _arr Pointer to the array (unused)
  void end_array(OutputArrayType* /*_arr*/) const { __builtin_trap() /* STUB: not implemented */; }

  /// Finalizes a map after all entries have been added.
  /// This is a no-op for Boost.Serialization.
  /// @param _obj Pointer to the map (unused)
  void end_map(OutputMapType* /*_obj*/) const { __builtin_trap() /* STUB: not implemented */; }

  /// Finalizes an object after all fields have been added.
  /// This is a no-op for Boost.Serialization.
  /// @param _obj Pointer to the object (unused)
  void end_object(OutputObjectType* /*_obj*/) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  void write_size(const size_t _size) const { __builtin_trap() /* STUB: not implemented */; }

  void write_index(const size_t _index) const { __builtin_trap() /* STUB: not implemented */; }

  void write_key(const std::string_view& _name) const { __builtin_trap() /* STUB: not implemented */; }

  template <class T>
  void new_value(const T& _var) const { __builtin_trap() /* STUB: not implemented */; }

 private:
  OArchive* ar_;
};

}  // namespace rfl::boost_serialization

#endif

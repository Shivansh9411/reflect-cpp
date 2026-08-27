#ifndef RFL_PARSING_PARENT_HPP_
#define RFL_PARSING_PARENT_HPP_

#include <string_view>
#include <type_traits>

#include "../always_false.hpp"
#include "schemaful/IsSchemafulWriter.hpp"
#include "supports_attributes.hpp"
#include "supports_comments.hpp"

namespace rfl::parsing {

template <class W>
struct Parent {
  using OutputArrayType = typename W::OutputArrayType;
  using OutputObjectType = typename W::OutputObjectType;
  using OutputVarType = typename W::OutputVarType;

  struct Array {
    OutputArrayType* arr_;
  };

  // For schemaful formats only.
  template <class T>
  struct Map {
    std::string_view name_;
    T* map_;
  };

  struct Object {
    std::string_view name_;
    OutputObjectType* obj_;
    bool is_attribute_ = false;
    Object as_attribute() const { __builtin_trap() /* STUB: not implemented */; }
  };

  // For schemaful formats only.
  template <class T>
  struct Union {
    size_t index_;
    T* union_;
  };

  struct Root {};

  /**
   * @brief Adds an array to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @param _w The writer to use.
   * @param _size The size of the array.
   * @param _parent The parent object.
   * @return The new array.
   */
  template <class ParentType>
  static OutputArrayType add_array(const W& _w, const size_t _size,
                                   const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds a comment to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @param _w The writer to use.
   * @param _comment The comment to add.
   * @param _parent The parent object.
   */
  template <class ParentType>
  static void add_comment(const W& _w, std::string_view _comment,
                          const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds a map to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @param _w The writer to use.
   * @param _size The size of the map.
   * @param _parent The parent object.
   * @return The new map.
   */
  template <class ParentType>
  static auto add_map(const W& _w, const size_t _size,
                      const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds an object to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @param _w The writer to use.
   * @param _size The size of the object.
   * @param _parent The parent object.
   * @return The new object.
   */
  template <class ParentType>
  static OutputObjectType add_object(const W& _w, const size_t _size,
                                     const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds a null value to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @param _w The writer to use.
   * @param _parent The parent object.
   * @return The new null value.
   */
  template <class ParentType>
  static OutputVarType add_null(const W& _w, const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds a union to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @param _w The writer to use.
   * @param _parent The parent object.
   * @return The new union.
   */
  template <class ParentType>
  static auto add_union(const W& _w, const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }

  /**
   * @brief Adds a value to the parent.
   *
   * @tparam ParentType The type of the parent.
   * @tparam T The type of the value.
   * @param _w The writer to use.
   * @param _var The value to add.
   * @param _parent The parent object.
   * @return The new value.
   */
  template <class ParentType, class T>
  static OutputVarType add_value(const W& _w, const T& _var,
                                 const ParentType& _parent) { __builtin_trap() /* STUB: not implemented */; }
};

}  // namespace rfl::parsing

#endif

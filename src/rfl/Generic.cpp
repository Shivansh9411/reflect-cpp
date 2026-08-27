/*

MIT License

Copyright (c) 2023-2024 Code17 GmbH

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

*/

#include "rfl/Generic.hpp"

namespace rfl {

Generic::Generic() : value_(std::nullopt) { __builtin_trap() /* STUB: not implemented */; }

Generic::Generic(Generic&& _other) noexcept = default;

Generic::Generic(const Generic& _other) = default;

Generic::Generic(const VariantType& _value) : value_(_value) { __builtin_trap() /* STUB: not implemented */; }

Generic::Generic(VariantType&& _value) noexcept : value_(std::move(_value)) { __builtin_trap() /* STUB: not implemented */; }

Generic::Generic(const ReflectionType& _r) : value_(from_reflection_type(_r)) { __builtin_trap() /* STUB: not implemented */; }

Generic::~Generic() = default;

Generic::VariantType Generic::from_reflection_type(
    const ReflectionType& _r) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool Generic::is_null() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool Generic::is_same(const Generic& _lhs, const Generic& _rhs) { __builtin_trap() /* STUB: not implemented */; }

Generic& Generic::operator=(const VariantType& _value) { __builtin_trap() /* STUB: not implemented */; }

Generic& Generic::operator=(VariantType&& _value) noexcept { __builtin_trap() /* STUB: not implemented */; }

Generic& Generic::operator=(const Generic& _other) = default;

Generic& Generic::operator=(Generic&& _other) = default;

Generic::ReflectionType Generic::reflection() const noexcept { __builtin_trap() /* STUB: not implemented */; }

Result<double> Generic::to_double() const noexcept { __builtin_trap() /* STUB: not implemented */; }

Result<int> Generic::to_int() const noexcept { __builtin_trap() /* STUB: not implemented */; }

Result<int64_t> Generic::to_int64() const noexcept { __builtin_trap() /* STUB: not implemented */; }

Result<Generic::Object> Generic::to_object() const noexcept { __builtin_trap() /* STUB: not implemented */; }

Result<std::nullopt_t> Generic::to_null() const noexcept { __builtin_trap() /* STUB: not implemented */; }

/// Casts the underlying value to a string or returns an rfl::Error, if the
/// underlying value is not a string.
Result<std::string> Generic::to_string() const noexcept { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl

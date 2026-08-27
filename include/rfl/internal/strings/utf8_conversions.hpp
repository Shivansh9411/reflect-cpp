#ifndef RFL_INTERNAL_STRINGS_UTF8_CONVERSIONS_HPP_
#define RFL_INTERNAL_STRINGS_UTF8_CONVERSIONS_HPP_

#include <optional>
#include <string>

namespace rfl::internal::strings {

// Locale-independent conversion between UTF-8 (std::string) and std::wstring.
//
// JSON is defined to be UTF-8 (RFC 8259), so the std::string side is always
// UTF-8. wchar_t is treated as UTF-32 where it is >= 4 bytes (Linux, macOS) and
// as UTF-16 where it is 2 bytes (Windows). Unlike std::mbsrtowcs / std::wcsrtombs
// this does not depend on the process's C locale and cannot return an
// unchecked error sentinel.

namespace utf8_detail {

/// Decodes UTF-8 bytes into Unicode code points. Returns std::nullopt if the
/// input is not well-formed UTF-8 (truncated, overlong, bad continuation byte,
/// surrogate code point, or out of range).
inline std::optional<std::u32string> decode_utf8(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

/// Encodes Unicode code points as UTF-8 bytes.
inline std::string encode_utf8(const std::u32string& _cps) { __builtin_trap() /* STUB: not implemented */; }

/// Encodes Unicode code points as a std::wstring (UTF-32 or UTF-16 depending on
/// the width of wchar_t).
inline std::wstring codepoints_to_wide(const std::u32string& _cps) { __builtin_trap() /* STUB: not implemented */; }

/// Decodes a std::wstring into Unicode code points. Returns std::nullopt if the
/// input contains unpaired surrogates or out-of-range code units.
inline std::optional<std::u32string> wide_to_codepoints(const std::wstring& _str) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace utf8_detail

/// Converts a UTF-8-encoded std::string to a std::wstring. Returns std::nullopt
/// if the input is not well-formed UTF-8.
inline std::optional<std::wstring> utf8_to_wstring(const std::string& _str) { __builtin_trap() /* STUB: not implemented */; }

/// Converts a std::wstring to a UTF-8-encoded std::string. Returns std::nullopt
/// if the input contains unpaired surrogates or otherwise invalid code units.
inline std::optional<std::string> wstring_to_utf8(const std::wstring& _str) { __builtin_trap() /* STUB: not implemented */; }

}  // namespace rfl::internal::strings

#endif

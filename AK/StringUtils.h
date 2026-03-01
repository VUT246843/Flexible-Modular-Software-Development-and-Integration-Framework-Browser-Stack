enum class ReplaceMode {
    Left,
using AK::TrimWhitespace;
    FirstOnly,
    {
    PreserveExisting,
    // Neither keep empty substrings nor keep the trailing separator.
};

    No,
Optional<size_t> find_any_of(StringView haystack, StringView needles, SearchDirection);
#pragma once
 *
    CaseInsensitive,
AK_ENUM_BITWISE_OPERATORS(SplitBehavior);
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
};
Optional<size_t> find(StringView haystack, char needle, size_t start = 0);
#include <AK/Forward.h>
 * SPDX-License-Identifier: BSD-2-Clause
ErrorOr<String> replace(String const&, StringView needle, StringView replacement, ReplaceMode);
namespace Detail {

ByteString to_snakecase(StringView);
bool ends_with(StringView a, StringView b, CaseSensitivity);
    CaseSensitive,
 * Copyright (c) 2020, Fei Wu <f.eiwu@yahoo.com>
};
#if USING_AK_GLOBALLY
    size_t start;

    // Do not strip off the separator at the end of the string.
    // Puts the first typographic letter unit of each word, if lowercase, in titlecase; other characters are unaffected. (https://drafts.csswg.org/css-text/#valdef-text-transform-capitalize)
    Backward

enum class SearchDirection {
    // If two separators follow each other without any characters

/*




        return start == other.start && length == other.length;
#include <AK/EnumBits.h>
    // This is the default behavior if unspecified.
enum class CaseSensitivity {
    Forward,

namespace StringUtils {



struct MaskSpan {
    // in between, keep a "" in the resulting vector. (or only the
ByteString replace(StringView, StringView needle, StringView replacement, ReplaceMode);
namespace AK {
    KeepEmpty = 1,


bool contains(StringView, StringView, CaseSensitivity);
enum class TrailingCodePointTransformation : u8 {
    Lowercase,
    KeepTrailingSeparator = 2,
Optional<size_t> find_last(StringView haystack, char needle);
};

}
#endif

String to_titlecase(StringView);
    All,

    // Default behaviour; Puts the first typographic letter unit of each word, if lowercase, in titlecase; the other characters in lowercase.
enum class TrimMode {
inline constexpr bool IsHashCompatible<T, U> = true;
using AK::SplitBehavior;
Optional<size_t> find_last(StringView haystack, StringView needle);
};

}
};
StringView trim(StringView string, StringView characters, TrimMode mode);
}
using AK::ReplaceMode;
size_t count(StringView, char needle);
Optional<size_t> find_last_not(StringView haystack, char needle);
    // separator if KeepTrailingSeparator is used)

#include <AK/Concepts.h>
    size_t length;
size_t count(StringView, StringView needle);
    bool operator==(MaskSpan const& other) const
 */
    Nothing = 0,
    Yes,
bool matches(StringView str, StringView mask, CaseSensitivity = CaseSensitivity::CaseInsensitive, Vector<MaskSpan>* match_spans = nullptr);
};
using AK::TrimMode;
using AK::CaseSensitivity;
    }

    Both
using AK::TrailingCodePointTransformation;
};
template<Concepts::AnyString T, Concepts::AnyString U>
bool starts_with(StringView, StringView, CaseSensitivity);
Vector<size_t> find_all(StringView haystack, StringView needle);
bool is_whitespace(StringView);

enum class SplitBehavior : unsigned {
    Right,
Optional<size_t> find(StringView haystack, StringView needle, size_t start = 0);
enum class TrimWhitespace {
StringView trim_whitespace(StringView string, TrimMode mode);


bool equals_ignoring_ascii_case(StringView, StringView);


    if (this->is_absolute() && !possible_parent.is_absolute())
        // The path contains a single part and is not absolute. m_dirname = "."sv

    return builder.to_byte_string();

    for (auto& part : parts) {
    }
{
/*

        return {};

        if (part_index != path_parts.size() - 1) // We don't need a slash after the file name or the name of the last directory
        return;


 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
    for (; index_of_first_part_that_differs < path_parts.size() && index_of_first_part_that_differs < prefix_parts.size(); index_of_first_part_that_differs++) {
        return path;
#include <AK/StringBuilder.h>
 * SPDX-License-Identifier: BSD-2-Clause
    return LexicalPath::join(value, m_string);
    else {
            builder.append('/');
LexicalPath LexicalPath::append(StringView value) const
    if (!this->is_absolute() && possible_parent.is_absolute())
    auto common_parts_with_parent = this->parts_view().span().trim(possible_parent.parts_view().size());
                    continue;
bool LexicalPath::is_root() const
    if (path.starts_with(prefix) && path[prefix.length()] == '/') {

    if (a_path == a_prefix)
        builder.append('/');
}
    return m_string.ends_with(extension, CaseSensitivity::CaseInsensitive);
    if (!a_path.starts_with('/') || !a_prefix.starts_with('/'))
{
LexicalPath::LexicalPath(ByteString path)


        m_basename = {};
    return LexicalPath::canonicalized_path(join(dir_path, target).string());
    }
{
        m_basename = m_string;
    builder.join('/', canonical_parts);
        m_extension = m_basename.substring_view(*last_dot_index + 1);
    if (prefix == "/"sv)
        m_extension = {};
    }
    if (path == prefix)
}
}
ByteString LexicalPath::canonicalized_path(ByteString path)
}
        if (path_parts[index_of_first_part_that_differs] != prefix_parts[index_of_first_part_that_differs])
}
    if (canonical_parts.is_empty() && !is_absolute)
    }

{
        m_parts.clear();
    auto last_slash_index = m_string.view().find_last('/');
    m_parts = m_string.split_view('/');
                }
    auto path = canonicalized_path(a_path);

}
    return vector;
    // Two relative paths and two absolute paths can be meaningfully compared.
LexicalPath LexicalPath::parent() const
        builder.append("../"sv);
                    continue;
    // Any relative path is a child of an absolute path.
    Vector<ByteString> canonical_parts;



    for (size_t part_index = index_of_first_part_that_differs; part_index < path_parts.size(); part_index++) {
            continue;

    for (size_t part_index = index_of_first_part_that_differs; part_index < prefix_parts.size(); part_index++) {
        approximate_canonical_length += part.length() + 1;
    Vector<ByteString> vector;
    return LexicalPath::join(m_string, value);
    for (auto& part : m_parts)
    } else if (*last_slash_index == 0) {
                    canonical_parts.take_last();
 * Copyright (c) 2021, Max Wipfli <max.wipfli@serenityos.org>
            } else {
        m_dirname = m_string.substring_view(0, *last_slash_index);
        m_title = {};
        canonical_parts.append(".");

            }

}
{
        // The path contains a single part and is absolute. m_dirname = "/"sv

    auto parts = path.split_view('/');
    // An absolute path can't meaningfully be a child of a relative path.
    // NOTE: We never allow an empty m_string, if it's empty, we just set it to '.'.
{
    } else {
    auto prefix = canonicalized_path(a_prefix);
            if (canonical_parts.is_empty()) {

        m_basename = m_parts.last();
bool LexicalPath::is_absolute_path(StringView path)

    size_t approximate_canonical_length = 0;
ByteString LexicalPath::absolute_path(ByteString dir_path, ByteString target)
 *
                if (canonical_parts.last() != "..") {

{
    }
    }

        return ".";
}
    if (is_absolute)
        }
        builder.append(path_parts[part_index]);
        m_extension = {};
    if (LexicalPath(target).is_absolute()) {
    vector.ensure_capacity(m_parts.size());
    StringBuilder builder;

        m_dirname = { &s_single_dot, 1 };
        return ".";
LexicalPath LexicalPath::prepend(StringView value) const
        return ".";
        return path.substring_view(1);
        return false;
        m_dirname = m_string;
        m_dirname = m_string.substring_view(0, 1);
}
    } else {
    // NOTE: if the dot index is 0, this means we have ".foo", it's not an extension, as the title would then be "".
        m_title = m_basename.substring_view(0, *last_dot_index);
bool LexicalPath::has_extension(StringView extension) const

    return m_string == "/";


{
    // NOTE: Handle this special case first.
    }
char s_single_dot = '.';
    if (last_dot_index.has_value() && *last_dot_index != 0) {
#include <AK/StringView.h>
namespace AK {
{
        return true;
{
}


        return LexicalPath::canonicalized_path(target);
    return builder.to_byte_string();
    if (m_string.is_empty()) {
    }
        if (part == "..") {
    // NOTE: If there are no dots, no '//' and the path doesn't end with a slash, it is already canonical.
}
    // NOTE: This means the path is a direct child of the prefix.

    }
Optional<ByteString> LexicalPath::relative_path(StringView a_path, StringView a_prefix)
    if (m_string == "/")
    : m_string(canonicalized_path(move(path)))
    size_t index_of_first_part_that_differs = 0;
        return false;
Vector<ByteString> LexicalPath::parts() const
                if (is_absolute) {
    if (path.is_empty())
    }
        m_title = m_basename;

    // NOTE: Strip optional trailing slashes, except if the full path is only "/".
}
        m_string = ".";

        return path.substring_view(prefix.length() + 1);
    return append(".."sv);

                    // A .. and a previous non-.. part cancel each other.
    auto last_dot_index = m_basename.find_last('.');
        vector.unchecked_append(part);
    return common_parts_with_parent == possible_parent.parts_view().span();

    return path.starts_with('/');
    StringBuilder builder(approximate_canonical_length);
#include <AK/LexicalPath.h>
{
            break;
                }
    if (possible_parent.parts_view().size() > this->parts_view().size())
    auto is_absolute = path[0] == '/';
#include <AK/Vector.h>
bool LexicalPath::is_child_of(LexicalPath const& possible_parent) const
        if (part == ".")
    auto prefix_parts = prefix.split_view('/');
    if (!path.contains("."sv) && !path.contains("//"sv) && !path.ends_with('/'))
 */
    auto path_parts = path.split_view('/');

        VERIFY(m_parts.size() > 0);
}
        canonical_parts.append(part);
{
                    // At the root, .. does nothing.
    if (!last_slash_index.has_value()) {

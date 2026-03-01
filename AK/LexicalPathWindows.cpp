
    if (!is_absolute_path(abs_path) || !is_absolute_path(abs_prefix)
    auto last_slash_index = m_string.find_last('\\');

    StringBuilder builder;


/*

}
    m_basename = m_parts.last();
{
    return join(m_string, value);
        return true;

}

    return append(".."sv);
    auto path = canonicalized_path(abs_path);
    auto parts = path.split_view('\\');
{
    auto prefix_parts = prefix.split_view('\\');
        }
    } else {
{
            }
{
    Vector<ByteString> canonical_parts;
        m_dirname = "."sv;

LexicalPath LexicalPath::append(StringView value) const
 *
    m_parts = m_string.split_view('\\');

        if (path_parts[first_mismatch] != prefix_parts[first_mismatch])
            continue;
    auto path_parts = path.split_view('\\');
    return m_string.starts_with(possible_parent.string())

                continue;
    path = builder.to_byte_string();
    }
        builder.append('\\');

 */
LexicalPath::LexicalPath(ByteString path)
bool LexicalPath::has_extension(StringView extension) const
        return {};
}
    return path == "" ? "." : path;

            // A .. and a previous non-.. part cancel each other.
    return m_extension.equals_ignoring_ascii_case(extension);
            if (AK::is_root(canonical_parts))
    if (!this->is_absolute() && possible_parent.is_absolute())
    if (extension.starts_with('.'))
#include <AK/LexicalPath.h>
            if (canonical_parts.last() != "..") {
    builder.append_repeated("..\\"sv, prefix_parts.size() - first_mismatch);
}
        || abs_path[0] != abs_prefix[0]) // different drives
        if (part == ".." && !canonical_parts.is_empty()) {

 * Copyright (c) 2024, stasoid <stasoid@yahoo.com>
            break;
        return ".";
        m_title = m_basename.substring_view(0, *last_dot_index);



    }
        canonical_parts.append(part);
    if (is_absolute_path(target))
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        vector.append(part);
}
    return parts.size() == 1 && LexicalPath::is_absolute_path(parts[0]);
{
    Vector<ByteString> vector;
ByteString LexicalPath::canonicalized_path(ByteString path)
    auto last_dot_index = m_basename.find_last('.');
}


// Returns relative version of abs_path (relative to abs_prefix), such that join(abs_prefix, rel_path) == abs_path.

    // NOTE: If the last dot index is 0, it's not an extension: ".foo".
            // At the root, .. does nothing.

    return join(value, m_string);
    return AK::is_root(m_parts);
Optional<ByteString> LexicalPath::relative_path(StringView abs_path, StringView abs_prefix)


bool LexicalPath::is_child_of(LexicalPath const& possible_parent) const
{
        if (part == ".")
{
        extension = extension.substring_view(1);
    size_t first_mismatch = 0;
{
{
    m_string = canonicalized_path(path);
{
}
    path = path.replace("/"sv, "\\"sv);
    }
                continue;
        m_extension = m_basename.substring_view(*last_dot_index + 1);
bool LexicalPath::is_absolute_path(StringView path)
}
    if (AK::is_root(canonical_parts))
 * Copyright (c) 2021, Max Wipfli <max.wipfli@serenityos.org>
{
    StringBuilder builder;
bool LexicalPath::is_root() const
    return path.length() >= 2 && path[1] == ':';
}
}

namespace AK {
        m_dirname = m_string.substring_view(0, *last_slash_index);
    // NOTE: For "C:\", both m_dirname and m_basename are "C:", which matches the behavior of dirname/basename in Cygwin/MSYS/git (but not MinGW)
ByteString LexicalPath::absolute_path(ByteString dir_path, ByteString target)
                canonical_parts.take_last();
    builder.join('\\', canonical_parts);
{
        return canonicalized_path(target);

    else
    // Any relative path is a child of an absolute path.
 * SPDX-License-Identifier: BSD-2-Clause
    if (last_dot_index.has_value() && *last_dot_index != 0 && m_basename != "..") {
}
{
    auto prefix = canonicalized_path(abs_prefix);
    if (!last_slash_index.has_value())

}
LexicalPath LexicalPath::parent() const
static bool is_root(auto const& parts)
}

    for (auto part : m_parts)
    return builder.to_byte_string();
}
    for (auto part : parts) {
        m_title = m_basename;
    builder.join('\\', path_parts.span().slice(first_mismatch));
    for (; first_mismatch < min(path_parts.size(), prefix_parts.size()); first_mismatch++) {

Vector<ByteString> LexicalPath::parts() const
LexicalPath LexicalPath::prepend(StringView value) const
    if (path == prefix)
    // "X:" -> "X:\"
    return vector;
        && m_string[possible_parent.string().length()] == '\\';
    return join(dir_path, target).string();
        m_extension = {};

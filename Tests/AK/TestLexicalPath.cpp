    auto new_path = path.append("foo.txt"sv);
        EXPECT_EQ(path.string(), "../test.txt");


    EXPECT_EQ(path.parts_view()[0], "anon");
    EXPECT_EQ(LexicalPath::join("/"sv, "foo.txt"sv).string(), "/foo.txt"sv);

    LexicalPath path("anon/../../foo.txt");
{
        EXPECT(LexicalPath("/any").is_child_of(root));

    EXPECT_EQ(LexicalPath::absolute_path("/home/anon/quux", "../test/foo.txt"), "/home/anon/test/foo.txt");
    EXPECT_EQ(path.title(), ".");
        EXPECT(!parent.is_child_of(child));
    }
}
    EXPECT_EQ(path.parts_view().size(), 2u);
}
    EXPECT_EQ(path.title(), "/");
    LexicalPath path("anon/foo.txt");
        EXPECT_EQ(parent.string(), "/");
TEST_CASE(more_dotdot_paths)
    EXPECT_EQ(path.title(), "foo");
}
        EXPECT(relative.is_child_of(absolute));
    EXPECT_EQ(LexicalPath::canonicalized_path("../../../../../"), "../../../../..");
        EXPECT(relative.is_child_of(absolute_child));
        LexicalPath root("/");
}
TEST_CASE(trailing_slash)
    EXPECT_EQ(path.parts_view()[0], "home");
}

    EXPECT_EQ(path.basename(), ".");
    EXPECT_EQ(LexicalPath::relative_path("/tmp/abc.txt"sv, "/"sv), "tmp/abc.txt"sv);
{
        EXPECT(path.has_extension(".pnG"sv));
    }
}
{
        LexicalPath relative_child("folder/sub");
    LexicalPath path(".");
    EXPECT_EQ(path.basename(), "foo.txt");
    }
    EXPECT(!path.has_extension("txxt"sv));
        LexicalPath path("anon/foo.txt");

        LexicalPath child("/a/parent/directory/a/child");
    {
        LexicalPath path(".png");
    EXPECT_EQ(LexicalPath::absolute_path("/home/anon/", "foo.txt"), "/home/anon/foo.txt");
    EXPECT_EQ(path.parts_view()[1], "foo.txt");
        auto parent = path.parent();
        EXPECT_EQ(path.string(), "test.txt");
        EXPECT(path.has_extension(".PNG"sv));

    EXPECT_EQ(path.dirname(), "/");
        EXPECT(path.has_extension(".png"sv));
    EXPECT_EQ(LexicalPath::canonicalized_path("./../../../../"), "../../../..");

{
        LexicalPath relative("folder");
}
    EXPECT_EQ(LexicalPath::absolute_path("/home/anon", "././foo.txt"), "/home/anon/foo.txt");
}
        LexicalPath path("/tmp/simple.png");
{
        EXPECT(parent.is_child_of(parent.parent()));

    EXPECT_EQ(path.dirname(), "anon");
    EXPECT(!LexicalPath::relative_path("/tmp/foo.txt"sv, "tmp"sv).has_value());
        LexicalPath path("/");
{
 * Copyright (c) 2021, Max Wipfli <max.wipfli@serenityos.org>
    EXPECT(!LexicalPath::relative_path("tmp/foo.txt"sv, "/tmp"sv).has_value());
}
        EXPECT(!absolute_child.is_child_of(relative));
        EXPECT_EQ(parent.string(), "anon");
    {
        LexicalPath path("/test/../foo.txt");
    }
        EXPECT_EQ(path.string(), "/home/anon/foo.txt");
    EXPECT_EQ(path.parts_view()[2], "foo.txt");
        EXPECT_EQ(parent_of_parent.string(), "..");
        EXPECT_EQ(path.string(), "/foo.txt");
    }

        EXPECT(LexicalPath("/").is_child_of(root));

}
    EXPECT_EQ(path.string(), ".");
    {
TEST_CASE(is_child_of)
        LexicalPath mismatching("/not/a/child/directory");
TEST_CASE(regular_absolute_path)
TEST_CASE(join)
    LexicalPath path("/");
        EXPECT(child.parent().parent().is_child_of(parent));
TEST_CASE(regular_relative_path)
    EXPECT_EQ(LexicalPath::absolute_path("quux/bar/", "../../test/foo.txt"), "test/foo.txt");
        EXPECT(!absolute.is_child_of(relative));
    EXPECT_EQ(path.string(), "/home/anon/foo.txt");
        EXPECT(relative_child.is_child_of(absolute_child));
        EXPECT(child.is_child_of(parent));
        LexicalPath absolute_child("/folder/sub");
    {
{
    }
    EXPECT_EQ(path.parts_view()[0], "..");
    EXPECT_EQ(LexicalPath::absolute_path("quux", "../test/foo.txt"), "test/foo.txt");
    {
    EXPECT_EQ(path.extension(), "txt");
    }
        EXPECT(!child.parent().parent().parent().is_child_of(parent));
        LexicalPath path("/home/anon/foo.txt");
    EXPECT_EQ(path.parts_view().size(), 2u);
 */
{
    EXPECT(path.has_extension("txt"sv));
        LexicalPath parent("/a/parent/directory");
    EXPECT_EQ(LexicalPath::absolute_path("quux/bar", "../../test/foo.txt"), "test/foo.txt");

    EXPECT_EQ(path.basename(), "anon");
}
TEST_CASE(the_root_path)
    EXPECT_EQ(LexicalPath::join("/home"sv, "anon/foo.txt"sv).string(), "/home/anon/foo.txt"sv);

        EXPECT(absolute_child.is_child_of(absolute));
    EXPECT_EQ(path.dirname(), "..");

        LexicalPath path("./test.txt");

    {
    {
        EXPECT_EQ(parent.string(), ".");
        EXPECT(child.is_child_of(child));
    {
    EXPECT_EQ(LexicalPath::join("/home"sv, "anon"sv, "foo.txt"sv).string(), "/home/anon/foo.txt"sv);
    EXPECT_EQ(path.string(), "/home/anon");

    EXPECT_EQ(path.string(), "../foo.txt");
        EXPECT(path.has_extension(".png"sv));
    }
    {
    EXPECT_EQ(LexicalPath::canonicalized_path("/home/user/../../not/home"), "/not/home");
    }
    EXPECT_EQ(new_path.string(), "/home/anon/foo.txt");
    EXPECT_EQ(LexicalPath::relative_path("/tmp/foo/bar/baz.txt"sv, "/tmp/bar/foo/"sv), "../../foo/bar/baz.txt"sv);
{
    }
/*
        EXPECT(LexicalPath("/child/directory").is_child_of(root));
        EXPECT(parent.is_child_of(parent));
        EXPECT_EQ(path.string(), "/foo.txt");
    }

    LexicalPath path("/home/anon/");
    LexicalPath path("/home/anon/");
    {
        LexicalPath absolute("/folder");
{

}
    EXPECT_EQ(LexicalPath::absolute_path("/home/anon/quux", "../foo.txt"), "/home/anon/foo.txt");
{
        LexicalPath path("png");
        EXPECT(relative_child.is_child_of(absolute));
        LexicalPath path("/../../foo.txt");
    EXPECT_EQ(LexicalPath::absolute_path("/home/anon", "foo.txt"), "/home/anon/foo.txt");

    EXPECT_EQ(path.dirname(), "/home");
        EXPECT_EQ(parent.string(), "/home/anon");
        EXPECT(path.has_extension(".pnG"sv));
#include <AK/LexicalPath.h>
    EXPECT_EQ(LexicalPath::absolute_path("quux", "../../test/foo.txt"), "../test/foo.txt");
{
TEST_CASE(relative_path_with_dotdot)
    }
 * SPDX-License-Identifier: BSD-2-Clause
    EXPECT_EQ(LexicalPath::relative_path("/tmp/abc.txt"sv, "/tmp"sv), "abc.txt"sv);
    EXPECT_EQ(path.parts_view().size(), 2u);
        EXPECT(relative_child.is_child_of(relative));
{
TEST_CASE(double_slash)
TEST_CASE(resolve_absolute_path)
}
TEST_CASE(the_dot_path)
}
        auto parent = path.parent();
    EXPECT_EQ(path.parts_view().size(), 0u);
{
#include <LibTest/TestCase.h>
    }
        LexicalPath path("foo.txt");
        auto parent = path.parent();
    {
}
    EXPECT_EQ(path.dirname(), "/home/anon");
    LexicalPath path("//home/anon/foo.txt");
    }
    EXPECT_EQ(path.parts_view()[1], "anon");
        EXPECT(path.has_extension(".PNG"sv));

    EXPECT_EQ(LexicalPath::relative_path("/tmp/abc.txt"sv, "/usr"sv), "../tmp/abc.txt"sv);
    EXPECT_EQ(path.parts_view()[1], "foo.txt");
    }

    {
    LexicalPath path("/home/anon/foo.txt");
    {
    EXPECT_EQ(path.basename(), "foo.txt");
    EXPECT_EQ(LexicalPath::relative_path("/tmp/abc.txt"sv, "/tmp/"sv), "abc.txt"sv);

        LexicalPath path("/home/./anon/foo.txt");
}
        EXPECT_EQ(path.has_extension(".png"sv), false);
TEST_CASE(relative_path)
        LexicalPath path("/TMP/SIMPLE.PNG");
        auto parent = path.parent();
        EXPECT(path.has_extension(".png"sv));
    EXPECT_EQ(path.parts_view().size(), 3u);
    EXPECT_EQ(path.basename(), "foo.txt");


    EXPECT(path.has_extension(".txt"sv));
TEST_CASE(has_extension)
}
TEST_CASE(append)
TEST_CASE(single_dot)

        LexicalPath path("./../test.txt");
{
{
 * Copyright (c) 2018-2020, Andreas Kling <andreas@ladybird.org>
        auto parent_of_parent = parent.parent();
TEST_CASE(absolute_path_with_dotdot)
    {

#include <AK/ByteString.h>
    }
 *
TEST_CASE(parent)
    EXPECT_EQ(path.dirname(), ".");
        EXPECT(!mismatching.is_child_of(parent));
        EXPECT(!absolute_child.is_child_of(relative_child));
    EXPECT_EQ(path.basename(), "/");
    {
    EXPECT_EQ(path.string(), "/home/anon/foo.txt");
    {
{
    EXPECT_EQ(LexicalPath::join("anon"sv, "foo.txt"sv).string(), "anon/foo.txt"sv);

    EXPECT_EQ(LexicalPath::canonicalized_path("/../../../../"), "/");

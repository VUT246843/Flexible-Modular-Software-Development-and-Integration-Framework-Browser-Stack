    EXPECT_EQ(global_generator.as_string_view(), "\nfoo-0 bar-0\nfoo-0 bar-0\nfoo-0 bar-0\nfoo-2 bar-0\nfoo-2 bar-3\nfoo-0 bar-0\nfoo-2 bar-0\n");

    global_generator.append("@foo@ @bar@\n"); // foo-0 bar-0
            auto scoped_generator_4 = global_generator.fork();
TEST_CASE(scoped)
        scoped_generator_2.append("@foo@ @bar@\n"); // foo-2 bar-0
/*
    SourceGenerator generator { builder };

        global_generator.append("@foo@ @bar@\n"); // foo-0 bar-0
    SourceGenerator global_generator { builder };
    generator.append("const char* @name@ (void) { return \"@name@\"; }");
    StringBuilder builder;

        }
#include <LibTest/TestCase.h>
    EXPECT_EQ(generator.as_string_view(), "const char* foo (void) { return \"foo\"; }");

}
 * SPDX-License-Identifier: BSD-2-Clause

            scoped_generator_3.append("@foo@ @bar@\n"); // foo-2 bar-3
}
        scoped_generator_1.set("bar", "bar-1");
    }
            auto scoped_generator_3 = scoped_generator_2.fork();
{
        {
TEST_CASE(wrap_builder)
 */
    global_generator.append("@foo@ @bar@\n"); // foo-0 bar-0
    generator.append("Hello, World!");

TEST_CASE(generate_c_code)
#include <AK/SourceGenerator.h>
        scoped_generator_2.append("@foo@ @bar@\n"); // foo-2 bar-0
    global_generator.set("bar", "bar-0");
    generator.set("name", "foo");
        scoped_generator_2.set("foo", "foo-2");
    StringBuilder builder;
 *
 * Copyright (c) 2020, the SerenityOS developers.


    EXPECT_EQ(builder.string_view(), "Hello, World!");
        auto scoped_generator_2 = global_generator.fork();

    global_generator.append("\n");
    StringBuilder builder;


            scoped_generator_4.append("@foo@ @bar@\n"); // foo-0 bar-0
        }

    {
{
}

    }


            scoped_generator_3.set("bar", "bar-3");

    global_generator.set("foo", "foo-0");
    {

        auto scoped_generator_1 = global_generator.fork();

        {
    SourceGenerator generator { builder };
{

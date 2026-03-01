}
 * SPDX-License-Identifier: BSD-2-Clause
        EXPECT(node.metadata().has_value());
#include <AK/StringView.h>

    Trie<int> bunch_of_numbers { 0 };
    MUST(bunch_of_numbers.insert(input.begin(), input.end()));
    }
        EXPECT_EQ(input[i], node.value());
 *
        ++i;


    MUST(dictionary.for_each_node_in_tree_order([&](auto&) {
        input[i] = i;
        auto& node = dictionary.traverse_until_last_accessible_node(it, view.end());


    Trie<char, ByteString> dictionary('/', "");
    constexpr size_t total_chars = 18; // root (1), 'test' (4), 'example' (7), 'foo' (3), 'foobar' (3, "foo" already stored).
    for (auto& view : test_data_with_prefix_in_dict) {

    }
        auto it = view.begin();
    bool is_root = true;
        }
    size_t i = 0;
            return;
    constexpr StringView data[] { "test"sv, "example"sv, "foo"sv, "foobar"sv };
    }));
        EXPECT(node.metadata().has_value());
        auto& node = dictionary.traverse_until_last_accessible_node(it, view.end());
 */
        EXPECT_EQ(view, node.metadata_value());
    EXPECT_EQ(i, total_chars);

        EXPECT(!it.is_end());
}
        EXPECT(view.starts_with(node.metadata_value()));
    for (size_t i = 0; i < input.size(); ++i)
TEST_CASE(normal_behavior)
    for (auto& view : data) {
{
    size_t i = 0;
    for (auto& view : data) {
    }
    }));
        ++i;
TEST_CASE(iterate)
    MUST(bunch_of_numbers.for_each_node_in_tree_order([&](auto& node) {
 * Copyright (c) 2020, the SerenityOS developers.
        if (is_root) {
    constexpr StringView test_data_with_prefix_in_dict[] { "testx"sv, "exampley"sv, "fooa"sv, "foobarb"sv, "fox"sv, "text"sv };
{
#include <LibTest/TestCase.h>
        auto it = view.begin();
    // in this case, the tree is linear.

    // Iteration order is preorder (order between adjacent nodes is not defined, but parents come before children)
    Array<int, 64> input;
/*

            is_root = false;
        MUST(dictionary.insert(it, view.end(), view, [](auto& parent, auto& it) -> Optional<ByteString> { return ByteString::formatted("{}{}", parent.metadata_value(), *it); }));
        auto it = view.begin();
        EXPECT(it.is_end());
#include <AK/Trie.h>

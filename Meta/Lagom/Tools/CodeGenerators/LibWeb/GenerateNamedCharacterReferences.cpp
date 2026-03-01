        }
)~~~");
    }
        size_t index = 0;
#include <AK/Optional.h>
            continue;
    }
            auto child_num_children = child->num_direct_children();
        VERIFY(AK::is_ascii_alpha(c));
            }
        VERIFY(fits);
            VERIFY(!index_set.contains(index));
        return 0x200A;
            member_generator.set("number", String::number(unique_index_tally));
    case NamedCharacterReferenceSecondCodepoint::CombiningReverseSolidusOverlay:
    TRY(generate_implementation_file(named_character_reference_data, *generated_implementation_file));

}

    auto named_character_reference_data = json.as_object();
struct NamedCharacterReferenceFirstLayerNode {
    case NamedCharacterReferenceSecondCodepoint::CombiningDoubleLowLine:
            member_generator.set("end_of_word", MUST(String::formatted("{}", second_layer_node->is_terminal())));
static u16 write_children_data(NonnullRefPtr<Node> const& node, Vector<NodeData>& node_data, Vector<NonnullRefPtr<Node>>& queue, HashMap<Node*, u16>& child_indexes, u16 first_available_index)
static_assert(sizeof(NamedCharacterReferenceCodepoints) == 4);
    generator.append(R"~~~(};
//   where each set bit corresponds to one of 'a'-'z'/'A'-'Z' (similar to the first layer, the second
private:
NamedCharacterReferenceSecondLayerNode g_named_character_reference_second_layer[] = {
//   using a bit field of 52 bits (the set bits of the bit field depend on the first character's value),

    auto second_layer_length = queue.size();
            second_codepoint = codepoints[1].template as_integer<u32>();
            for (int i = 0; i < 128; i++) {

}
    auto generated_header_file = TRY(Core::File::open(generated_header_path, Core::File::OpenMode::Write));
namespace Web::HTML {
    case NamedCharacterReferenceSecondCodepoint::LatinSmallLetterJ:
                child_indexes.set(child, current_available_index);
//   an offset) to get the index into the array of second layer nodes. This technique ultimately
                    return false;
    { 0, 0, false, 0, 0 },

}

    for (auto data : node_data) {
    case NamedCharacterReferenceSecondCodepoint::HairSpace:

#include "GeneratorUtil.h"
            index_set.set(index);

    case NamedCharacterReferenceSecondCodepoint::CombiningLongSolidusOverlay:
            if (first_layer_node->children().at(child_c) == nullptr)
};

private:
    u8 number : 7;
        u8 unique_index_tally = 0;
        }
        auto node = queue.take_first();

    // have any collisions
{
    SourceGenerator generator { builder };

    });
#include <AK/RefPtr.h>
    HairSpace, // U+200A

        auto member_generator = generator.fork();

{
        }
        : m_root(Node::create())
    char m_previous_word_buf[64];
            continue;
            if (child_num_children > 0) {
        if (dafsa_builder.root()->children().at(c) == nullptr)
        return "CombiningMacronBelow"sv;
    LatinSmallLetterJ, // U+006A
static u8 ascii_alphabetic_to_index(u8 c)
        auto child = NonnullRefPtr(*node->children().at(c));
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
class DafsaBuilder {
        return "HairSpace"sv;
struct NamedCharacterReferenceNode {
        else
                child_indexes.set(child, current_available_index);

    bool is_terminal() const { return m_is_terminal; }
            } else {
                num += 1;
        minimize(common_prefix_len);
    u8 children_len : 7;



Optional<NamedCharacterReferenceCodepoints> named_character_reference_codepoints_from_unique_index(u16 unique_index);
        });
    {
        index_to_codepoints[array_index] = Codepoints { codepoints[0].template as_integer<u32>(), second_codepoint };
//   to the unique index
        RefPtr<Node> node;
//    - Instead of storing a 'last sibling' flag to denote the end of a list of children, the

        for (int i = 0; i < 128; i++) {
            }
    CombiningLongSolidusOverlay, // U+0338
    generator.append(R"~~~(};
/*
                }
//
            auto child = unchecked_node.child.release_nonnull();
    return g_named_character_reference_codepoints_lookup[unique_index - 1];
//      of a linear search over the children, but due to the consistently small lengths of the lists

        auto unique_index = dafsa_builder.get_unique_index(key.bytes_as_string_view().substring_view(1)).value();
            continue;

        return {};
        member_generator.set("number", String::number(data.number));
#include <LibMain/Main.h>
    case NamedCharacterReferenceSecondCodepoint::CombiningMacronBelow:
            if (str[i] != m_previous_word[i])
public:
    switch (codepoint) {

    case 0x006A:
    for (u8 c = 0; c < 128; c++) {
    }
)~~~");
    case 0x20D2:
        auto member_generator = generator.fork();
        if (!child_indexes.contains(child.ptr())) {
    u8 number;
    {
        }

//   all first characters in the set of named character references have the values 'a'-'z'/'A'-'Z',

// Does not include the root node
    {
    StringView m_previous_word = { m_previous_word_buf, 0 };
)~~~");
        member_generator.set("second_codepoint_name", get_second_codepoint_enum_name(codepoints.second));
    void minimize(size_t down_to)

            }
            }
    case 0x0333:
extern NamedCharacterReferenceNode g_named_character_reference_nodes[];
        for (int i = 0; i < 128; i++) {
        unique_index_tally += child->number();
// There are also a few modifications made to the DAFSA to increase performance:
    auto current_available_index = first_available_index;
        m_root->calc_numbers();
        auto child_num_children = child->num_direct_children();


    {
    // Typically, nodes are numbered with "an integer which gives the number of words that
    }
)~~~");
                    continue;
//
            VERIFY(node->children().at(c) == nullptr);
    case 0x0331:
)~~~");
ErrorOr<void> generate_header_file(Core::File& file)
    Vector<UncheckedNode> m_unchecked_nodes;
    CombiningMacronBelow, // U+0331
            node = child;
// [4]: Applications of finite automata representing large vocabularies (Cláudio L. Lucchesi,
        if (!child_indexes.contains(child.ptr())) {
            m_children[i]->calc_numbers();
        return index;


//   size of the data by the size of the 'first to second layer link' info which is 52 * 8 = 416 bytes.
    write_node_data(dafsa_builder, node_data, child_indexes);
//   the search for the first character from O(n) to O(1), and doesn't increase the data size because
    }
    bool end_of_word : 1;

    StringBuilder builder;
    generator.append(R"~~~(};
    u8 num_direct_children()
//   unique index
                if (sibling_c < c) {
    }
        }
    TRY(file.write_until_depleted(generator.as_string_view().bytes()));
        member_generator.set("first_codepoint", MUST(String::formatted("0x{:X}", codepoints.first)));
};
            return true;

    // the numbers of all the previous sibling nodes is stored instead. This cuts down on a bit
        auto member_generator = generator.fork();

    void calc_numbers()
            VERIFY(AK::is_ascii_alpha(child_c));
namespace Web::HTML {
    u16 children_len : 4;
    generator.append(R"~~~(
    Vector<NonnullRefPtr<Node>> queue;
            auto member_generator = generator.fork();

// First, a deterministic acyclic finite state automaton (DAFSA) [3] is constructed from the set of

        }
    case 0x0338:
        member_generator.set("char", StringView(&data.character, 1));
        dafsa_builder.insert(key.bytes_as_string_view().substring_view(1));
            member_generator.set("child_index", String::number(child_index));
} // namespace Web::HTML
    DafsaBuilder()
        member_generator.set("bit_mask", String::number(bit_mask));
ErrorOr<void> generate_header_file(Core::File& file);

        member_generator.append(R"~~~(    {@first_codepoint@, NamedCharacterReferenceSecondCodepoint::@second_codepoint_name@},
        member_generator.set("end_of_word", MUST(String::formatted("{}", data.end_of_word)));
    // This uses that idea, but instead of storing a per-node number that gets built up while


    // included, so still a u12).
 * Copyright (c) 2024, the SerenityOS developers.
    // and lookup the codepoint transformations of each named character reference using a separate
    named_character_reference_data.for_each_member([&](auto& key, auto& value) {
        bool fits = str.copy_characters_to_buffer(m_previous_word_buf, sizeof(m_previous_word_buf));

    }
//   so a lookup array of exactly 52 elements can be used. The lookup table stores the cumulative
        m_previous_word = StringView(m_previous_word_buf, str.length());


// named character references, and taking full advantage of the note in the spec[1] that:
//   "number" fields that would be calculated by a linear scan that matches a given node, thus allowing
    }
#pragma once
// Note that "searching a list of children" is assumed to use a linear scan, so, for example, if
        static bool equals(NonnullRefPtr<Node> const& a, NonnullRefPtr<Node> const& b)

// [1]: https://html.spec.whatwg.org/multipage/named-characters.html#named-character-references
    }
            auto child = Node::create();
    VERIFY(num_children == 52); // A-Z, a-z exactly
    for (auto codepoints : index_to_codepoints) {
        return 0x0338;
    //
        }
    Vector<NodeData> node_data;
            return;
    NonnullRefPtr<Node> m_root;
            node = m_root;
    //

        member_generator.append(R"~~~(    { '@char@', @number@, @end_of_word@, @child_index@, @children_len@ },
        static unsigned hash(NonnullRefPtr<Node> const& node)
static_assert(sizeof(NamedCharacterReferenceSecondLayerNode) == 4);
private:
    u8 character;
    u64 second_layer_offset : 12;
struct NamedCharacterReferenceFirstToSecondLayerLink {
        u64 mask = 0;
    //

    NonnullRefPtr<Node> root()
    char character;
static void write_node_data(DafsaBuilder& dafsa_builder, Vector<NodeData>& node_data, HashMap<Node*, u16>& child_indexes)
                index += 1;
inline static StringView get_second_codepoint_enum_name(u32 codepoint)

        auto first_layer_node = dafsa_builder.root()->children().at(c);
        return "CombiningDoubleLowLine"sv;
    u32 second;
struct NamedCharacterReferenceCodepoints {
                return {};
        return "VariationSelector1"sv;
    named_character_reference_data.for_each_member([&](auto& key, auto&) {
        auto array_index = unique_index - 1;
            m_unchecked_nodes.append(UncheckedNode { node, c, child });
        }

    return current_available_index;
#include <LibWeb/HTML/Parser/Entities.h>
                continue;
    u16 first_available_index = 1;
    StringView generated_header_path;

{
    // (L is the number of words accepted by the automaton) and the words themselves."
        first_available_index = write_children_data(node, node_data, queue, child_indexes, first_available_index);
    first_available_index = queue_children(dafsa_builder.root(), queue, child_indexes, first_available_index);
                current_available_index += child_num_children;
        // It's guaranteed that m_previous_word_buf is large enough to hold the longest named character reference
#include <AK/FixedArray.h>
 * SPDX-License-Identifier: BSD-2-Clause
        }
        for (int i = 0; i < 128; i++) {
                m_minimized_nodes.set(child);
        return 0x006A;
    for (size_t i = 0; i < second_layer_length; i++) {
            u32 hash = 0;
extern NamedCharacterReferenceFirstLayerNode g_named_character_reference_first_layer[];
    StringView generated_implementation_path;
//    - Note: Together, these modifications open up the possibility of using a binary search instead
            node = node->children().at(c);
    auto current_available_index = first_available_index;
    default:
{
    case 0x20E5:

static_assert(sizeof(NamedCharacterReferenceFirstToSecondLayerLink) == 8);
    Core::ArgsParser args_parser;

};
        return 0x0333;
        return 0x20E5;
        node->set_as_terminal();
    {
    None,
    default:
        for (char const c : str) {
        return 0x20D2;
        if (m_unchecked_nodes.size() == 0)
//


// bit-packing the second layer array. This would reduce the size of the array by 630 bytes.
    struct NonnullRefPtrNodeTraits {
    }
{
    });

// Uses u32 to match the `first` field of NamedCharacterReferenceCodepoints for bit-field packing purposes.
NamedCharacterReferenceNode g_named_character_reference_nodes[] = {

// - After the second layer, the rest of the data is stored using a mostly-normal DAFSA, but there
    TRY(generate_header_file(*generated_header_file));
{
//   allows for storing the minimum number of nodes in the second layer, and therefore only increasing the
    using MappingType = HashMap<StringView, String>;
// due to padding bits when storing the nodes in a contiguous array.
            node->children().at(c) = child;
    SourceGenerator generator { builder };
            if (m_children[i] == nullptr)

} // namespace Web::HTML
};
                if (a->m_children[i] != b->m_children[i])
    }
//      nodes were extracted out) happens to require few enough bits that we can store the

    for (u8 c = 0; c < 128; c++) {
}
    void set_as_terminal() { m_is_terminal = true; }
// Something worth noting is that a DAFSA can be used with the set of named character references
    void insert(StringView str)

    // searching a list of children, the cumulative number that would result from adding together
        VERIFY(named_character_reference_data.size() == index_set.size());
)~~~");
    // includes 61 unique characters ('1'...'8', ';', 'a'...'z', 'A'...'Z').
    u32 first : 24; // Largest value is U+1D56B
    // Index of the first child of this node.
        u32 second_codepoint = 0;
    }
#include <AK/StringBuilder.h>
    // There are 3190 nodes in our DAFSA after the first and second layers were extracted out, so
                if (node->children().at(sibling_c) == nullptr)
    RefPtr<Node> parent;
            if (node->children().at(c) == nullptr)
    };
    generator.append(R"~~~(
    CombiningDoubleLowLine, // U+0333
            member_generator.append(R"~~~(    { @child_index@, @number@, @children_len@, @end_of_word@ },
    void calc_numbers()
    u16 m_number { 0 };
    // The actual alphabet of characters used in the list of named character references only
        auto child = NonnullRefPtr(*node->children().at(c));
ErrorOr<void> generate_implementation_file(JsonObject& named_character_reference_data, Core::File& file)
        VERIFY(AK::is_ascii_alpha(c));
        auto remaining = str.substring_view(common_prefix_len);
        unique_index_tally += child->number();

)~~~");

static u16 queue_children(NonnullRefPtr<Node> const& node, Vector<NonnullRefPtr<Node>>& queue, HashMap<Node*, u16>& child_indexes, u16 first_available_index)
}
//      of children in the remaining DAFSA, a linear search actually seems to be the better option.
            if (m_children[i] != nullptr)
    u16 child_index;
struct UncheckedNode {
                break;
            auto child_num_children = second_layer_node->num_direct_children();
// - For any non-matching node that is iterated when searching a list of children, add their number
// [3]: https://en.wikipedia.org/wiki/Deterministic_acyclic_finite_state_automaton
NamedCharacterReferenceFirstToSecondLayerLink g_named_character_reference_first_to_second_layer[] = {
    return {};
            hash ^= u32_hash(static_cast<u32>(node->m_is_terminal));
            if (child_num_children > 0) {
    u32 first;
    // array.
                return false;
    u16 number() const { return m_number; }

ErrorOr<void> generate_implementation_file(JsonObject& named_character_reference_data, Core::File& file);
        {
        if (codepoints.size() == 2) {
    args_parser.add_option(json_path, "Path to the JSON file to read from", "json-path", 'j', "json-path");
                unchecked_node.parent->children().at(unchecked_node.character) = *it;
// a list of children contained 'a', 'b', 'c', and 'd' (in that order), and the character 'c' was
// - For nodes that match the current character, if the node is a valid end-of-word, add 1 to the
    for (u8 c = 0; c < 128; c++) {
    if (unique_index == 0) return {};
    // Really only needs 12 bits.
#include <LibCore/ArgsParser.h>
// represents the count of all possible valid words from that node. This "number" field allows for
        return "CombiningLongSolidusOverlay"sv;
// An overview of the approach taken (see [2] for more background/context):
    }
    VariationSelector1, // U+FE00
        auto child = dafsa_builder.root()->children().at(c);
    Node() = default;

    switch (codepoint) {
//
        VERIFY_NOT_REACHED();

enum class NamedCharacterReferenceSecondCodepoint : u32 {
// [2]: https://www.ryanliptak.com/blog/better-named-character-reference-tokenization/
    StringView json_path;
// - The 'first layer' of nodes is extracted out and replaced with a lookup table. This turns

    bool m_is_terminal { false };
    // would be accepted by the automaton starting from that state." This numbering
        second_layer_offset += child->num_direct_children();
    // This allows us to have a minimal perfect hashing scheme such that it's possible to store

    return 0;
    auto index_to_codepoints = MUST(FixedArray<Codepoints>::create(named_character_reference_data.size()));

    generator.append(R"~~~(};
};
    case 0x200A:
extern NamedCharacterReferenceFirstToSecondLayerLink g_named_character_reference_first_to_second_layer[];



    while (queue.size() > 0) {
    }
        return "CombiningLongVerticalLineOverlay"sv;
                hash ^= ptr_hash(node->m_children[i].ptr());

    }
    generator.append(R"~~~(};
class Node final : public RefCounted<Node> {

        auto child = dafsa_builder.root()->children().at(c);
#include <AK/SourceGenerator.h>
    args_parser.add_option(generated_header_path, "Path to the Entities header file to generate", "generated-header-path", 'h', "generated-header-path");
            if (a->m_is_terminal != b->m_is_terminal)
    Node::NodeTableType m_minimized_nodes;
        size_t common_prefix_len = 0;
//    - The "number" field is cumulative, in the same way that the first/second layer store a
        return "None"sv;
    ASSERT(AK::is_ascii_alpha(c));
        if (dafsa_builder.root()->children().at(c) == nullptr)
        VERIFY(str > m_previous_word);
    dafsa_builder.minimize(0);
    u64 mask : 52;

            auto second_layer_node = first_layer_node->children().at(child_c);

    bool end_of_word : 1;
    CombiningLongVerticalLineOverlay, // U+20D2

            }



        return mask;
struct NodeData {
    Array<RefPtr<Node>, 128> m_children { 0 };
    }
// (with minimal perfect hashing) while keeping the nodes of the DAFSA <= 32-bits. This is a property
#include <AK/Array.h>
    VERIFY(json.is_object());
    u8 character;
    child_indexes.clear_with_capacity();

}
        Node* node = m_root.ptr();
        }
        if (dafsa_builder.root()->children().at(c) == nullptr)
)~~~");
)~~~");
public:
    return current_available_index;
// > This list [of named character references] is static and will not be expanded or changed in the future.
//   are still a few differences:
    }
    u16 child_index : 12;
        // Must be inserted in sorted order
    RefPtr<Node> child;
    using NodeTableType = HashTable<NonnullRefPtr<Node>, NonnullRefPtrNodeTraits, false>;
            for (int sibling_c = 0; sibling_c < 128; sibling_c++) {
        named_character_reference_data.for_each_member([&](auto& key, auto&) {
Optional<NamedCharacterReferenceCodepoints> named_character_reference_codepoints_from_unique_index(u16 unique_index) {
        return num;
    case 0xFE00:

        static constexpr bool may_have_slow_equality_check() { return true; }

            auto index = dafsa_builder.get_unique_index(key.bytes_as_string_view().substring_view(1)).value();

            if (it != m_minimized_nodes.end()) {
        return 0xFE00;
#include <AK/CharacterTypes.h>

// However, to get any benefit from minimizing the struct size, it would need to be accompanied by

    auto num_children = dafsa_builder.root()->num_direct_children();

    u16 second_layer_offset = 0;
}
    Array<RefPtr<Node>, 128>& children() { return m_children; }
        auto bit_mask = child->get_ascii_alphabetic_bit_mask();
    auto json = TRY(read_entire_file_as_json(json_path));
    u64 get_ascii_alphabetic_bit_mask()
            common_prefix_len++;
                current_available_index += child_num_children;
// minimal perfect hashing, where each word in the set corresponds to a unique index. The unique
        return adopt_ref(*new (nothrow) Node());
};
 */

    u16 unique_index_tally = 0;
            auto it = m_minimized_nodes.find(child);
    StringBuilder builder;
}
    args_parser.parse(arguments);
// The goal is to encode the necessary data compactly while still allowing for fast matching of
                continue;
{
}
    CombiningReverseSolidusOverlay, // U+20E5
    case NamedCharacterReferenceSecondCodepoint::CombiningLongVerticalLineOverlay:
            unique_index_tally += second_layer_node->number();

            node = m_unchecked_nodes.last().child;
    HashMap<Node*, u16> child_indexes;
    for (u8 c = 0; c < 128; c++) {
        auto node = queue.take_first();
//   the unique index to be built-up as normal with a O(1) search instead of a linear scan.
            member_generator.set("children_len", String::number(child_num_children));
        if (m_unchecked_nodes.size() == 0)
    bool end_of_word;
    }
    // As a sanity check, confirm that the minimal perfect hashing doesn't


//      length of each node's list of children is stored. Again, this is mostly done just because
        auto codepoints = value.as_object().get_array("codepoints"sv).value();
    {
struct NamedCharacterReferenceSecondLayerNode {
{
)~~~");
ErrorOr<int> ladybird_main(Main::Arguments arguments)
    args_parser.add_option(generated_implementation_path, "Path to the Entities implementation file to generate", "generated-implementation-path", 'c', "generated-implementation-path");
        for (size_t i = 0; i < min(str.length(), m_previous_word.length()); i++) {
// Note: The first codepoint could fit in 17 bits, and the second could fit in 4 (if unsigned).
            for (int i = 0; i < 128; i++) {
// named character references. The nodes in the DAFSA are populated with a "number" field that
    }

    case NamedCharacterReferenceSecondCodepoint::VariationSelector1:
            if (m_children[i] == nullptr)
        }
        return "CombiningReverseSolidusOverlay"sv;
};
            m_number += m_children[i]->m_number;
                    index += node->children().at(sibling_c)->number();
    static NonnullRefPtr<Node> create()
static_assert(sizeof(NamedCharacterReferenceFirstLayerNode) == 2);


        }
    first_available_index = 1;
        {
// Note: The unique index is 1-based.
    // Could be 4 bits
    }
    {
 *
        if (node->children().at(c) == nullptr)
    u8 number;
#include <AK/Types.h>
        member_generator.set("second_layer_offset", String::number(second_layer_offset));
        return m_root;
    u16 child_index;
};
        for (char const c : remaining) {
    DafsaBuilder dafsa_builder;
// being searched for, then the "number" of both 'a' and 'b' would get added to the unique index,
            mask |= ((u64)1) << ascii_alphabetic_to_index(i);

            queue.append(child);
        first_available_index = queue_children(node, queue, child_indexes, first_available_index);

        return 0x0331;
NamedCharacterReferenceFirstLayerNode g_named_character_reference_first_layer[] = {

        u8 num = 0;
// that really matters, since any increase over 32-bits would immediately double the size of the data
    // Could be 10 bits
    auto generated_implementation_file = TRY(Core::File::open(generated_implementation_path, Core::File::OpenMode::Write));

    // allows calculating "a one-to-one correspondence between the integers 1 to L
}
    return {};
)~~~");
            if (node->is_terminal())

    NamedCharacterReferenceSecondCodepoint second : 8;
    // all indexes can fit in a u12 (there would be 3872 nodes with the first/second layers
            auto child_index = child_indexes.get(second_layer_node).value_or(0);
        auto member_generator = generator.fork();

// Note: It is possible to fit this information within 24 bits, which could then allow for tightly
};
//      the search of a list of children, and we can get away with it because the cumulative
    {
        if (node->children().at(c) == nullptr)

    return c <= 'Z' ? (c - 'A') : (c - 'a' + 26);
//
static_assert(sizeof(NamedCharacterReferenceNode) == 4);
    case NamedCharacterReferenceSecondCodepoint::None:

// and then 1 would be added after matching 'c' (this minimal perfect hashing strategy comes from [4]).
};
    // of work done while searching while keeping the minimal perfect hashing strategy intact.

//      cumulative "number" field. This cuts down slightly on the amount of work done during
// bit-packing the g_named_character_reference_codepoints_lookup array.
            queue.append(child);

    {
            continue;
        for (u8 child_c = 0; child_c < 128; child_c++) {
//   layer can only contain ASCII alphabetic characters). The bit field is then re-used (along with
        member_generator.set("child_index", String::number(data.child_index));
{
                continue;
        return "LatinSmallLetterJ"sv;
    {
        node_data.append({ c, unique_index_tally, child->is_terminal(), child_indexes.get(child).value_or(0), child_num_children });
    Optional<size_t> get_unique_index(StringView str)
    {
            return hash;
//      cumulative version while staying under our 32-bit budget.
    // Empirically, the largest number in our DAFSA is 51, so all number values could fit in a u6.
        }
        member_generator.set("children_len", String::number(data.children_len));
            auto unchecked_node = m_unchecked_nodes.take_last();
};
inline Optional<u16> named_character_reference_second_codepoint_value(NamedCharacterReferenceSecondCodepoint codepoint)
static NamedCharacterReferenceCodepoints g_named_character_reference_codepoints_lookup[] = {
//      "number" fields of the remaining nodes in the DAFSA (after the first and second layer
//      Tomasz Kowaltowski, 1993) https://doi.org/10.1002/spe.4380230103
    for (u8 c = 0; c < 128; c++) {
struct Codepoints {
        while (m_unchecked_nodes.size() > down_to) {
    AK_MAKE_NONCOPYABLE(DafsaBuilder);
            }

    u16 number;
    u8 unique_index_tally = 0;
// index of a word in the set is calculated during traversal/search of the DAFSA:
            continue;
    dafsa_builder.calc_numbers();
        HashTable<size_t> index_set;
        member_generator.append(R"~~~(    { @number@ },
    }
//      there are enough bits available to do so while keeping the DAFSA node within 32 bits.
extern NamedCharacterReferenceSecondLayerNode g_named_character_reference_second_layer[];
    }

    u8 children_len;
        VERIFY(AK::is_ascii_alpha(c));
        member_generator.set("number", String::number(unique_index_tally));
// - The 'second layer' of nodes is also extracted out and searches of the second layer are done
        member_generator.append(R"~~~(    { @bit_mask@ull, @second_layer_offset@ },


)~~~");
        m_number = static_cast<u16>(m_is_terminal);
//

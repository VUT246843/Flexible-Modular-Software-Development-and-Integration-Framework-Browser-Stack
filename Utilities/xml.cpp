                out(" {}", pi.value);
};
static bool g_only_contents = false;
            color(ColorRole::Tag);
                                            break;
    auto doc = result.release_value();
    }
        if (suite.name == "TEST") {
                                        color(ColorRole::Reset);
        break;
                            color(ColorRole::Doctype);
                    s_test_results.set(file_path, TestResult::Failed);
                                            if (first)
    if (!g_only_contents)
                                    outln(">");
        break;
            color(ColorRole::Doctype);
            color(ColorRole::PITag);
static HashMap<ByteString, TestResult> s_test_results {};
    Passed,
                auto out_path = LexicalPath::join(test_base_path, out->value).string();
        contents,
                path_builder.append('/');

            if (contents.is_error()) {
    if (!g_only_contents) {
}
                                    [](XML::AttributeListDeclaration::Enumeration const& type) {
enum class ColorRole {
    auto base_path = LexicalPath::dirname(s_path);
            color(ColorRole::Doctype);
                color(ColorRole::Reset);
                                    color(ColorRole::Tag);
#include <LibURL/URL.h>
static auto parse(StringView contents)
                                });
            color(ColorRole::PITarget);
                                        color(ColorRole::Reset);
                                    declaration.definition.visit(
                out(" [\n");
                                    [](XML::AttributeListDeclaration::DefaultValue const& default_) {
    RunnerFailed,
                                        out("\"{}\"", default_.value);
            color(ColorRole::Reset);
        size_t runner_error = 0;
            else
                                                color(ColorRole::PITarget);
                }
    parser.parse(arguments);
                        [&](XML::ElementDeclaration const& element) {
            out("<?");
                                            break;
                                    });
                                            out("ID");
                                                out("{}", *definition.notation);
                                            out("IDREFS");
                    continue;
                                    out("{} ", declaration.name);
        [](XML::Node::Comment const& comment) {
                                            out("\"{}\"", id.system_id.system_literal);
                continue;
                                                out("SYSTEM ");
    };
                                    [](XML::AttributeListDeclaration::Required) {
            outln(">");
                            out("    <!ATTLIST ");
        out("\x1b[{};{}m", 1, "38;5;43");
                                [&](XML::ElementDeclaration::Mixed const&) {
#include <LibMain/Main.h>
                                            out("\"{}\"", value);
                                        out("CDATA");
#include <LibCore/File.h>
                                    color(ColorRole::Keyword);
    PITag,
                    color(ColorRole::AttributeValue);
                continue;
                                    [](XML::AttributeListDeclaration::Implied) {
                            for (auto& attribute : list.attributes) {
                                            color(ColorRole::AttributeValue);
            auto file_result = Core::File::open(file_path, Core::File::OpenMode::Read);
            color(ColorRole::Reset);
                out("]");
                for (auto& attribute : element.attributes) {
                                                color(ColorRole::Keyword);
ErrorOr<int> ladybird_main(Main::Arguments arguments)
                                    },
                    color(ColorRole::AttributeName);
                }
                                attribute.type.visit(
                                        out("#FIXED ");
            case TestResult::Passed:
                                            }
                                        color(ColorRole::Reset);
            }
                                });
    }
{

                            out("    <!ELEMENT ");
                auto parser = parse(contents.value());
                                [&](XML::ElementDeclaration::Any const&) {
                auto it = attributes.find("xml:base");
                                attribute.default_.visit(
}
                                        },
    switch (role) {
                    out(" {}", attribute.key);
    PIData,

static void dump(XML::Node const& node)
            out("{}", pi.key);
    case ColorRole::Comment:
                                        out(" )");
                    continue;
                                            if (id.public_id.has_value()) {
                                            }
                                        for (auto& name : type.tokens) {
                                                out(" | ");
                auto file_result = Core::File::open(out_path, Core::File::OpenMode::Read);

                                        out("( ");
                    color(ColorRole::Reset);
        break;
    case ColorRole::Eq:
            } else {
                if (it == attributes.end())
    if (result.is_error()) {
    if (!g_color)
        for (auto& entry : s_test_results) {
    auto dump_cases = [&](auto& root) {
            color(ColorRole::PITag);

            outln("?>");

        });
                for (auto& entry : doctype.markup_declarations) {
            }
                    entry.visit(
                if (out_doc.root() != doc_or_error.value().root()) {

            color(ColorRole::Reset);
        break;
            continue;
            out("<!--{}-->", comment.text);
                break;
    auto result = xml_parser.parse();
                                },
        }

{
            }
        break;
                color(ColorRole::Reset);
#include <LibCore/ArgsParser.h>
                if (out_doc_or_error.is_error()) {
                            outln(">");
    };
            }
                if (type == "invalid" || type == "error" || type == "not-wf")
                    continue;
                                    out("ANY");
                color(ColorRole::Reset);
                                        out("\"{}\"", fixed.value);
                                    [](XML::AttributeListDeclaration::StringType) {
                color(ColorRole::Reset);
    auto contents = TRY(file->read_until_eof());
                out(">");
    dump_cases(root);
            Vector<StringView> bases;
                        [&](XML::NotationDeclaration const&) {

            auto file_path = URL::percent_decode(url->serialize_path());
                    s_test_results.set(file_path, TestResult::RunnerFailed);
    Failed,
                    warnln("Read error for {}: {}", out_path, contents.error());

                                                out(" NDATA ");
                                            out("ENTITY");
        out("\x1b[38;5;40m");
                                            break;
            auto type = suite.attributes.find("TYPE")->value;
            color(ColorRole::PITag);
                                        for (auto& name : type.names) {
#include <LibFileSystem/FileSystem.h>
    Core::ArgsParser parser;
            auto& doctype = *maybe_doctype;
                                            out("NMTOKEN");
    VERIFY(root.name == "TESTSUITE");
                                            break;

    parser.add_option(g_color, "Syntax highlight the output", "color", 'c');
        return 0;
 */
                                            color(ColorRole::AttributeValue);
enum class TestResult {
            if (!element)
                        });
    bool run_tests { false };

    parser.set_general_help("Parse and dump XML files");
        out("\x1b[38;5;27m");
        break;
                color(ColorRole::PIData);
                                        case XML::AttributeListDeclaration::TokenizedType::Entity:
static ByteString s_path;
            }

            dump_cases(suite);
                passed++;
            suites.enqueue(node);
                                },
                            color(ColorRole::Doctype);
                continue;
                            out("{} ", element.type);
    node.content.visit(
        },
            color(ColorRole::PIData);
        }

                                    color(ColorRole::Tag);

            color(ColorRole::PITag);

                                                out(" | ");
                                        color(ColorRole::Keyword);
                                        });
                                [&](XML::ElementDeclaration::Children const&) {
            .preserve_comments = true,
                                    color(ColorRole::Tag);
                }
            out("{}", text.builder.string_view());
                s_test_results.set(file_path, TestResult::RunnerFailed);
 * SPDX-License-Identifier: BSD-2-Clause
                                            else
                                            out("\"{}\"", value);
        } else {
            warnln("Running test {}", file_path);
                                            color(ColorRole::Reset);
}
                                            color(ColorRole::PITarget);
    auto xml_parser = parse(contents);
        if (auto maybe_doctype = document.doctype(); maybe_doctype.has_value()) {
{
        auto& node = *suites.dequeue();
            for (auto* parent = node.parent; parent; parent = parent->parent) {
                            color(ColorRole::Doctype);
                s_test_results.set(file_path, TestResult::Failed);
{
    case ColorRole::Reset:
                                        [](ByteString const& value) {
            case TestResult::RunnerFailed:
            warnln("{}; caused by:", result.error());
                                    [](XML::AttributeListDeclaration::Fixed const& fixed) {
                warnln("    {}", cause);
                for (auto& node : element.children)
            case TestResult::Failed:
            }
            auto doc_or_error = parser.parse();
            out("{}", doctype.type);
    dump(doc);
        out("\x1b[38;5;46m");
                                        out("( ");
{
            for (auto& entry : bases.in_reverse()) {

static void color(ColorRole role)
                warnln("Read error for {}: {}", file_path, file_result.error());
        out("\x1b[{};{}m", 3, "38;5;250");
                                            color(ColorRole::AttributeValue);
            auto url = URL::create_with_file_scheme(path_builder.string_view());
                s_test_results.set(file_path, TestResult::Passed);
            if (doc_or_error.is_error()) {
                                        [](XML::EntityDefinition const& definition) {
    Tag,
                                            out("\"{}\" ", definition.id.system_id.system_literal);
        },
}
                runner_error++;
                                            } else {
                    warnln("Read error for {}: {}", out_path, file_result.error());
#include <LibURL/Parser.h>
                if (contents.is_error()) {
                                        case XML::AttributeListDeclaration::TokenizedType::NMToken:
            }
                                            else
    Text,
                warnln("Read error for {}: {}", file_path, contents.error());
    case ColorRole::PITarget:
                    s_test_results.set(file_path, TestResult::Passed);
                continue;
                failed++;
                        [&](XML::EntityDeclaration const& entity) {
            outln("?>");
                                },
                                        case XML::AttributeListDeclaration::TokenizedType::NMTokens:
        },
            if (out != suite.attributes.end()) {
        size_t passed = 0;
            if (file_result.is_error()) {
                            }
                                        case XML::AttributeListDeclaration::TokenizedType::IDRefs:
                                            if (definition.notation.has_value()) {
                                            } else {
    Reset,
    parser.add_option(run_tests, "Run tests", "run-tests", 't');
                                                first = false;
        }
            color(ColorRole::Reset);
                auto contents = file_result.value()->read_until_eof();
                                            out("NMTOKENS");
            total++;
                    out("{}{}{}", quote, attribute.value, quote);
                                out(" ");
                            color(ColorRole::Doctype);
            auto contents = file_result.value()->read_until_eof();
    Comment,
    AttributeValue,
{
                    continue;
                                [](XML::PEDeclaration const& declaration) {

        out("\x1b[{};{}m", 1, "38;5;220");
            out("xml");
static void dump(XML::Document& document)
            auto element = node->content.template get_pointer<XML::Node::Element>();
            color(ColorRole::Comment);
    parser.add_positional_argument(filename, "File to read from", "file");
    auto file = TRY(Core::File::open(s_path, Core::File::OpenMode::Read));
            color(ColorRole::Reset);
                color(ColorRole::Reset);
                                        }
                s_test_results.set(file_path, TestResult::RunnerFailed);
                                    [](XML::AttributeListDeclaration::NotationType const& type) {
                                    });
                    warnln("Parse error for {}: {}", out_path, out_doc_or_error.error());
                                    },
                                                color(ColorRole::PITarget);
                                    declaration.definition.visit(
                                            break;
#include <LibXML/DOM/Document.h>
                                            out("{}", name);
                                        color(ColorRole::AttributeValue);
    case ColorRole::Keyword:
                out("/>");

                }
                                            color(ColorRole::AttributeValue);
    return 0;
                                        case XML::AttributeListDeclaration::TokenizedType::ID:
        break;
    case ColorRole::Doctype:
#include <AK/Queue.h>
    dump(document.root());
                else
            auto test_base_path = path_builder.to_byte_string();
                    auto quote = attribute.value.contains('"') ? '\'' : '"';
            out("<{}", element.name);
                                        [](ByteString const& value) {
                continue;
                                            color(ColorRole::PITarget);
                                        out("#REQUIRED");
        break;
                                            }
                            color(ColorRole::Tag);
                                        }
                                    out("EMPTY");
                                                color(ColorRole::Keyword);
    Keyword,
    Doctype,
    parser.add_option(g_only_contents, "Only display markup and text", "only-contents", 'o');

                color(ColorRole::Tag);
    AttributeName,
        out("\x1b[{};{}m", 1, "38;5;23");
                                [](XML::GEDeclaration const& declaration) {
                            element.content_spec.visit(
            }
static bool g_color = false;
                            color(ColorRole::Tag);
 *
            path_builder.append(base_path);
            color(ColorRole::Tag);
                                            break;
#include <LibXML/Parser/Parser.h>
    case ColorRole::AttributeValue:
                                        [](XML::ExternalID const& id) {
                auto out_doc_or_error = parser.parse();
            auto out = suite.attributes.find("OUTPUT");
                                        out(" )");
                                            if (definition.id.public_id.has_value()) {
                                },
    }
                                        bool first = true;
        }

    Queue<XML::Node*> suites;

                                [&](XML::ElementDeclaration::Empty const&) {
                                    },
                                            color(ColorRole::Reset);
                                    },
        break;
                auto out_doc = out_doc_or_error.release_value();
                            outln(">");
        if (suite.name == "TESTCASES") {
            StringBuilder path_builder;
        return 1;
                    s_test_results.set(file_path, TestResult::Failed);
            }
        {
    }
                                                out("\"{}\" ", id.public_id->public_literal);
        out("\x1b[{};{}m", 1, "38;5;223");
                                        case XML::AttributeListDeclaration::TokenizedType::IDRef:
                            out("{}", list.type);

            color(ColorRole::Reset);
            if (!element.attributes.is_empty()) {
                                            out("{}", name);
                                        out("#IMPLIED");
                    s_test_results.set(file_path, TestResult::RunnerFailed);
        if (xml_parser.parse_error_causes().is_empty()) {
                                                out("SYSTEM ");
            for (auto const& cause : xml_parser.parse_error_causes())
            if (!pi.value.is_empty()) {
                auto& attributes = parent->content.get<XML::Node::Element>().attributes;


                                    outln(">");
    s_path = TRY(FileSystem::real_path(filename));
        return;
                path_builder.append(entry);
                                        },
        outln("{} passed, {} failed, {} runner failed of {} tests run.", passed, failed, runner_error, total);
                                                out("\"{}\" ", definition.id.public_id->public_literal);
            path_builder.append(suite.attributes.find("URI")->value);
                                        }
            }
    StringView filename;

    }
#include <AK/LexicalPath.h>
    case ColorRole::PITag:
                                    color(ColorRole::Keyword);
        }
    case ColorRole::AttributeName:
    if (run_tests) {

                                    out("{} ", declaration.name);
    auto& root = document.root().content.get<XML::Node::Element>();
            path_builder.append('/');
                                            out("IDREF");
        outln();
    while (!suites.is_empty()) {
        for (auto& node : root.children) {
        for (auto& pi : document.processing_instructions()) {
                            entity.visit(


/*
                                        out("NOTATION ");
            warnln("{}", result.error());
    case ColorRole::Tag:
            out("<!DOCTYPE ");
                bases.append(it->value);
                                    [](XML::AttributeListDeclaration::TokenizedType type) {
}
                                out(" {} ", attribute.name);
                color(ColorRole::Reset);
        }
                if (file_result.is_error()) {
            if (element.children.is_empty()) {
                                            break;
                                        case XML::AttributeListDeclaration::TokenizedType::Entities:
                                        bool first = true;
                color(ColorRole::Tag);
                                    },
                color(ColorRole::Tag);
                                                out("PUBLIC ");

                            out("    <!ENTITY ");
                                    color(ColorRole::Tag);
                        },
        [](XML::Node::Element const& element) {
    case ColorRole::PIData:
    PITarget,
        break;
    return XML::Parser {
};
                            color(ColorRole::Doctype);
 * Copyright (c) 2022, Ali Mohammad Pur <mpfard@serenityos.org>
        break;
                                color(ColorRole::Keyword);
                                                out("PUBLIC ");
                                                color(ColorRole::PITarget);
                                            out("ENTITIES");
                }
            switch (entry.value) {
                                        switch (type) {
            if (!doctype.markup_declarations.is_empty()) {
    Eq,
                                color(ColorRole::AttributeName);
        [](XML::Node::Text const& text) {
                    continue;

        }

}
        auto& suite = node.content.get<XML::Node::Element>();
                }
                                                color(ColorRole::Keyword);
                                                color(ColorRole::Keyword);
                out("</{}>", element.name);
            auto parser = parse(contents.value());
                                        color(ColorRole::Reset);
static void do_run_tests(XML::Document& document)
                                        color(ColorRole::Keyword);
                                        });
                        },
            if (element->name != "TESTCASES" && element->name != "TEST")
                        },
            }
            color(ColorRole::PITarget);
                    out("=");
                    dump(*node);

            color(ColorRole::Reset);
                                                color(ColorRole::Keyword);
        do_run_tests(doc);
        {
                                        color(ColorRole::Keyword);
        }
                                        color(ColorRole::AttributeValue);
            out("<?");
        size_t failed = 0;
                                            if (first)
        size_t total = 0;
                break;
#include <LibXML/DOM/Node.h>
                        [&](XML::AttributeListDeclaration const& list) {
    case ColorRole::Text:
                    s_test_results.set(file_path, TestResult::RunnerFailed);
        out("\x1b[0m");
                                    },
            out(" version='{}'", document.version() == XML::Version::Version10 ? "1.0" : "1.1");
                                                first = false;
                break;
                    color(ColorRole::Eq);
            if (type == "invalid" || type == "error" || type == "not-wf")

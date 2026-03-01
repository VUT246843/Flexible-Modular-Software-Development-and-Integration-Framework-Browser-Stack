    auto get_item_statement = TRY_OR_FAIL(database->prepare_statement("SELECT value FROM WebStorage WHERE key = ?;"sv));
    EXPECT_EQ(get_item("my_key"_string), Optional<String> { "my_value"_string });
 * SPDX-License-Identifier: BSD-2-Clause
        database->execute_statement(
/*
}
            value TEXT
            delete_item_statement,
            set_item_statement,
    EXPECT_EQ(get_item("my_key"_string), Optional<String> { "my_value_with_\0_null"_string });
            },
    auto delete_item_statement = TRY_OR_FAIL(database->prepare_statement("DELETE FROM WebStorage WHERE key = ?;"sv));
TEST_CASE(string_can_contain_null_bytes)
        Optional<String> result;
    set_item("my_key"_string, "my_value"_string);


    remove_item("my_key"_string);
    database->execute_statement(TRY_OR_FAIL(database->prepare_statement(R"#(
    auto set_item_statement = TRY_OR_FAIL(database->prepare_statement("INSERT OR REPLACE INTO WebStorage VALUES (?, ?);"sv));
    };
#include <Libraries/LibDatabase/Database.h>
    )#"sv)),
            key,
            key);
    auto remove_item = [&](String const& key) {
                result = database->result_column<String>(statement_id, 0);
            {},
            [&](auto statement_id) {
    auto get_item = [&](String const& key) {
#include <LibTest/TestCase.h>
        CREATE TABLE WebStorage (
        database->execute_statement(
            key);
        database->execute_statement(
            value);
            {},
    };
{
    set_item("my_key"_string, "my_value_with_\0_null"_string);
 *
    auto database = TRY_OR_FAIL(Database::Database::create_memory_backed());

 */
    EXPECT_EQ(get_item("my_key"_string), Optional<String> {});
            get_item_statement,
        {});

    auto set_item = [&](String const& key, String const& value) {

    EXPECT_EQ(get_item("my_key"_string), Optional<String> {});

 * Copyright (c) 2026, Shannon Booth <shannon@serenityos.org>
            key TEXT PRIMARY KEY,
    };
        return result;


        );

    return 0;
 *
 * Copyright (c) 2022, Luke Wilde <lukew@serenityos.org>
    auto js = StringView(static_cast<unsigned char const*>(data), size);
#include <AK/StringView.h>
 * SPDX-License-Identifier: BSD-2-Clause
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
#include <stddef.h>
    if (!parse_result.is_error())
    auto parse_result = JS::Script::parse(js, realm);
 */
#include <LibJS/Script.h>

        return 0;
    auto root_execution_context = JS::create_simple_execution_context<JS::GlobalObject>(*vm);
#include <LibJS/Bytecode/Interpreter.h>
    auto& realm = *root_execution_context->realm;
 * Copyright (c) 2020, the SerenityOS developers.

}
    auto vm = JS::VM::create();
{
#include <LibJS/Runtime/GlobalObject.h>
    // FIXME: https://github.com/SerenityOS/serenity/issues/17899
#include <stdint.h>
        (void)vm->bytecode_interpreter().run(parse_result.value());

    if (!Utf8View(js).validate())
    AK::set_debug_enabled(false);
/*

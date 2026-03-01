    auto& vm = Web::Bindings::main_thread_vm();
    Globals();

#include <LibWeb/Platform/EventLoopPlugin.h>
namespace {
extern "C" int LLVMFuzzerTestOneInput(uint8_t const* data, size_t size)
 */
}
Globals::Globals()
}
/*
    Web::Bindings::initialize_main_thread_vm(Web::Bindings::AgentType::SimilarOriginWindow);
#include <LibWeb/Bindings/MainThreadVM.h>
{
 *

    Web::Platform::EventLoopPlugin::install(*new Web::Platform::EventLoopPlugin);
#include <LibWeb/CSS/Parser/Parser.h>
    AK::set_debug_enabled(false);
} globals;

    return 0;
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2022, Luke Wilde <lukew@serenityos.org>
}

struct Globals {
{
    (void)Web::parse_css_stylesheet(Web::CSS::Parser::ParsingParams(*vm.current_realm()), { data, size });

    // FIXME: There's got to be a better way to do this "correctly"



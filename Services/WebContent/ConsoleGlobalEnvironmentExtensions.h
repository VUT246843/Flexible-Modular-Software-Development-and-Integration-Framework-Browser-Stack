    virtual ~ConsoleGlobalEnvironmentExtensions() override = default;
    JS_DECLARE_NATIVE_FUNCTION($$_function);
};

    JS_DECLARE_NATIVE_FUNCTION($0_getter);
}
class ConsoleGlobalEnvironmentExtensions final : public JS::Object {
    // $_, the value of the most recent expression entered into the console
    // $$(selector, element), equivalent to `(element || document).querySelectorAll(selector)`
#include <LibJS/Forward.h>
    GC::Ref<Web::HTML::Window> m_window_object;
    // $(selector, element), equivalent to `(element || document).querySelector(selector)`
    // $0, the DOM node currently selected in the inspector
    ConsoleGlobalEnvironmentExtensions(JS::Realm&, Web::HTML::Window&);

    JS_DECLARE_NATIVE_FUNCTION($_function);
    virtual void visit_edges(Visitor&) override;
    void set_most_recent_result(JS::Value result) { m_most_recent_result = move(result); }


 *
#pragma once
private:
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>


#include <LibJS/Runtime/Completion.h>



 * Copyright (c) 2021-2022, Sam Atkins <atkinssj@serenityos.org>
    JS::Value m_most_recent_result { JS::js_undefined() };
namespace WebContent {
public:
 */
    virtual void initialize(JS::Realm&) override;
/*

#include <LibWeb/HTML/Window.h>
    JS_OBJECT(ConsoleGlobalEnvironmentExtensions, JS::Object);
    GC_DECLARE_ALLOCATOR(ConsoleGlobalEnvironmentExtensions);
    JS_DECLARE_NATIVE_FUNCTION($__getter);

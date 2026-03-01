
        auto node = vm.argument(1).as_if<Web::DOM::ParentNode>();
    auto& window = *console_global_object->m_window_object;
    for (auto i = 0u; i < node_list->length(); ++i) {
{

    visitor.visit(m_window_object);
static JS::ThrowCompletionOr<ConsoleGlobalEnvironmentExtensions*> get_console(JS::VM& vm)
    auto* console_global_object = TRY(get_console(vm));
        element = node;
    define_native_accessor(realm, "$0"_utf16_fly_string, $0_getter, nullptr, 0);

 */
        auto node = vm.argument(1).as_if<Web::DOM::ParentNode>();
JS_DEFINE_NATIVE_FUNCTION(ConsoleGlobalEnvironmentExtensions::$_function)
        return element->query_selector_all(selector);

    if (vm.argument_count() > 1) {
 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>
 * Copyright (c) 2021-2022, Sam Atkins <atkinssj@serenityos.org>
{
    }
    }));
{
}

}

ConsoleGlobalEnvironmentExtensions::ConsoleGlobalEnvironmentExtensions(JS::Realm& realm, Web::HTML::Window& window)
        }));
}
}
}
#include <LibWeb/HTML/Window.h>
            return node->query_selector(selector);
{
        if (!node)

            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "Node");
{
        return console.ptr();
    define_native_accessor(realm, "$_"_utf16_fly_string, $__getter, nullptr, 0);
JS_DEFINE_NATIVE_FUNCTION(ConsoleGlobalEnvironmentExtensions::$0_getter)
    Base::visit_edges(visitor);
GC_DEFINE_ALLOCATOR(ConsoleGlobalEnvironmentExtensions);
    auto inspected_node = window.associated_document().inspected_node();
}
{

    auto& window = *console_global_object->m_window_object;
    define_native_function(realm, "$"_utf16_fly_string, $_function, 2, JS::default_attributes);

        if (!node)
}
    }
{


#include "ConsoleGlobalEnvironmentExtensions.h"

    auto* console_global_object = TRY(get_console(vm));
    return console_global_object->m_most_recent_result;

        return TRY(Web::Bindings::throw_dom_exception_if_needed(vm, [&]() {


    auto* console_global_object = TRY(get_console(vm));
#include <LibJS/Runtime/Completion.h>
    return array;
    return TRY(Web::Bindings::throw_dom_exception_if_needed(vm, [&]() {
            return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "Node");
    if (!inspected_node)
}
void ConsoleGlobalEnvironmentExtensions::visit_edges(Visitor& visitor)
    if (auto console = vm.this_value().as_if<ConsoleGlobalEnvironmentExtensions>())
    auto array = TRY(JS::Array::create(*vm.current_realm(), node_list->length()));

#include <LibJS/Runtime/Array.h>
    auto& window = *console_global_object->m_window_object;
    auto* console_global_object = TRY(get_console(vm));

    auto selector = TRY(vm.argument(0).to_string(vm));
 *
JS_DEFINE_NATIVE_FUNCTION(ConsoleGlobalEnvironmentExtensions::$$_function)
    Web::DOM::ParentNode* element = &window.associated_document();
    Base::initialize(realm);
    }


 * SPDX-License-Identifier: BSD-2-Clause
    if (vm.argument_count() > 1) {
    }));
namespace WebContent {
    , m_window_object(window)

    return vm.throw_completion<JS::TypeError>(JS::ErrorType::NotAnObjectOfType, "ConsoleGlobalEnvironmentExtensions");
    auto selector = TRY(vm.argument(0).to_string(vm));
    return inspected_node;
/*
        TRY(array->create_data_property_or_throw(i, *node_list->item_value(i)));
#include <LibWeb/DOM/NodeList.h>
        return window.associated_document().query_selector(selector);
}

    visitor.visit(m_most_recent_result);
void ConsoleGlobalEnvironmentExtensions::initialize(JS::Realm& realm)
        return JS::js_undefined();
#include <LibWeb/Bindings/ExceptionOrUtils.h>
    define_native_function(realm, "$$"_utf16_fly_string, $$_function, 2, JS::default_attributes);
    auto node_list = TRY(Web::Bindings::throw_dom_exception_if_needed(vm, [&]() {

{

JS_DEFINE_NATIVE_FUNCTION(ConsoleGlobalEnvironmentExtensions::$__getter)
#include <LibWeb/DOM/Document.h>
    : Object(realm, nullptr)


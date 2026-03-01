
                //     cross-origin isolated capability to false.
        // 4. Set worker global scope's credentials to options["credentials"].

                event_init.source = inside_port;
            // 10. Run processCustomFetchResponse with response and bodyBytes.
        worker_global_scope->set_location(realm.create<Web::HTML::WorkerLocation>(*worker_global_scope));
        //     stops being a protected worker, and no later than it stops being a permissible worker,

            // For the global object, if is shared is true, create a new SharedWorkerGlobalScope object.
    auto owner = relevant_owner_to_add(outside_settings_snapshot);
            //    The one chosen is implementation-defined.
            Web::Fetch::Fetching::fetch(realm, request, Web::Fetch::Infrastructure::FetchAlgorithms::create(vm, move(fetch_algorithms_input)));

                Web::HTML::MessageEventInit event_init {};
        [](Web::HTML::SerializedWindow const& window) -> Web::HTML::WorkerGlobalScope::Owner { return window.associated_document; });
        }
                auto& realm = worker_global_scope->realm();

        Web::HTML::TransferDataDecoder decoder { move(message_port_data) };
    GC::Ref<Web::HTML::WorkerGlobalScope> worker_global_scope = as<Web::HTML::WorkerGlobalScope>(realm_execution_context->realm->global_object());
        //    and abort these steps.
    //    unsafeWorkerCreationTime, and let inside settings be the result.
namespace WebWorker {
// https://html.spec.whatwg.org/multipage/workers.html#relevant-owner-to-add

#include <LibWeb/HTML/Scripting/WorkerEnvironmentSettingsObject.h>
        Web::Fetch::Fetching::fetch(realm, request, Web::Fetch::Infrastructure::FetchAlgorithms::create(vm, move(fetch_algorithms_input)));
    // 9. Append owner to worker global scope's owner set.
    }
        // 9. Set inside settings's execution ready flag.
#include <LibWeb/HTML/MessageEvent.h>
    if (m_type == Web::Bindings::WorkerType::Classic) {

    // NOTE: This is the DedicatedWorkerGlobalScope or SharedWorkerGlobalScope object created in the previous step.
        // FIXME: 14. Enable the client message queue of the ServiceWorkerContainer object whose associated service
#include <LibWeb/HTML/SharedWorkerGlobalScope.h>
        shared_global_scope.set_type(m_type);

        // FIXME: 7. Closing orphan workers: Start monitoring the worker such that no sooner than it
 */
        //     worker global scope's closing flag is set to true.
        [](Web::HTML::SerializedWorkerGlobalScope const& worker) -> Web::HTML::WorkerGlobalScope::Owner { return worker; },
        //    onComplete and performFetch as defined below.
#include <LibWeb/HTML/WorkerDebugConsoleClient.h>
        // FIXME: 17. Disentangle all the ports in the list of the worker's ports.
        // 5. Entangle outside port and inside port.
            // 3. Abort these steps.
            // FIXME: Notify Worker parent through IPC to fire an error event at Worker
        // NB: We need to store the process custom fetch response function on the heap here, because we're storing it
    auto on_complete_function = [inside_settings, worker_global_scope, message_port_data = move(message_port_data), url = m_url, is_shared](GC::Ptr<Web::HTML::Script> script) mutable {

        inside_settings->execution_ready = true;
            // FIXME: 7. Set worker global scope's cross-origin isolated capability to true if agent's agent cluster's cross-origin
    // 3. Let unsafeWorkerCreationTime be the unsafe shared current time.
    // In both cases, let performFetch be the following perform the fetch hook given request, isTopLevel, and processCustomFetchResponse:
            // FIXME: Abort the worker properly
    //         which will need some rework to fix in a nice way is setting up a temporary environment for use in
    // 8. Set worker global scope's name to options["name"].
        // 2. Set request's reserved client to inside settings.

        // 4. If is shared is false, then:
            return {};


            // 2. Set inside settings's creation URL to response's url.

    // 11. Let destination be "sharedworker" if is shared is true, and "worker" otherwise.
            //    settings.
    };
    return outside_settings.global.visit(
    // AD-HOC: We need to do this slightly out of order compared to the spec. We initialize
        if (!is_shared) {
    : m_url(move(url))
static Web::HTML::WorkerGlobalScope::Owner relevant_owner_to_add(Web::HTML::SerializedEnvironmentSettingsObject const& outside_settings)
        outside_settings->creation_url = window->associated_document.url;
WorkerHost::WorkerHost(URL::URL url, Web::Bindings::WorkerType type, String name)

    //       but the EnvironmentSettingsSnapshot used here has a WorkerGlobalScope (we don't have access to a Window).
    // HACK: The environment settings object used for the worker script fetch should have a Window as its global scope,
            Web::HTML::queue_global_task(Web::HTML::Task::Source::DOMManipulation, *worker_global_scope, GC::create_function(realm.heap(), [worker_global_scope, inside_port] {
    // Given an environment settings object o when creating or obtaining a worker, the relevant owner to add depends on the type of global object specified by o.

        auto inside_port = Web::HTML::MessagePort::create(realm);

#include <WebWorker/WorkerHost.h>
        //     with the data attribute initialized to the empty string, the ports attribute initialized

WorkerHost::~WorkerHost() = default;
        Web::Bindings::main_thread_vm(),
}
        // FIXME: 16. Clear the worker global scope's map of active timers.
        //    null, failure, or a byte sequence bodyBytes:


        // 3. Let inside port be a new MessagePort object in inside settings's realm.
        [page, is_shared](JS::Realm& realm) -> JS::Object* {
        // 12. If is shared is false, enable the port message queue of the worker's implicit port.
        auto process_custom_fetch_response_function = GC::create_function(vm.heap(), move(process_custom_fetch_response));
        //     worker client is worker global scope's relevant settings object.
            auto& vm = inside_settings->vm();
                worker_global_scope->dispatch_event(message_event);
#include <LibJS/Runtime/ConsoleObject.h>
        // 1. If script is null or if script's error to rethrow is non-null, then:

#include <LibWeb/HTML/MessagePort.h>
        else

        // FIXME: 11. Enable outside port's port message queue.
    // 6. Let worker global scope be the global object of realm execution context's Realm component.
                event_init.ports = { inside_port };

            // FIXME: 1. Queue a global task on the DOM manipulation task source given worker's relevant global object to fire an event named error at worker.
            // 1. Set worker global scope's url to response's url.
    //       URL, whereas it would normally read the document's URL. To hack around this, we overwrite the creation URL
            TODO();
        auto& vm = realm.vm();
            inside_port->enable();
        // 3. Fetch request with processResponseConsumeBody set to the following steps given response response and
        if (auto* classic_script = as_if<Web::HTML::ClassicScript>(*script))
        if (!script || !script->error_to_rethrow().is_null()) {
    m_console = console_object.heap().allocate<Web::HTML::WorkerDebugConsoleClient>(console_object.console());
            (void)as<Web::HTML::JavaScriptModuleScript>(*script).run();
    // In both cases, let onComplete given script be the following steps:

            return realm.heap().allocate<Web::HTML::DedicatedWorkerGlobalScope>(realm, page);
void WorkerHost::run(GC::Ref<Web::Page> page, Web::HTML::TransferDataEncoder message_port_data, Web::HTML::SerializedEnvironmentSettingsObject const& outside_settings_snapshot, Web::Bindings::RequestCredentials credentials, bool is_shared)
    worker_global_scope->set_name(m_name);

        };


        fetch_algorithms_input.process_response_consume_body = [worker_global_scope, process_custom_fetch_response_function, inside_settings, is_shared](auto response, auto body_bytes) {

            // 2. Run the environment discarding steps for inside settings.
#include <LibWeb/Fetch/Fetching/Fetching.h>
            process_custom_fetch_response_function->function()(response, body_bytes);
#include <LibWeb/Loader/ResourceLoader.h>

            return;
    // IMPLEMENTATION DEFINED: We need an object to represent the fetch response's client
                return realm.heap().allocate<Web::HTML::SharedWorkerGlobalScope>(realm, page);
            }
#include <LibWeb/HTML/DedicatedWorkerGlobalScope.h>
        // FIXME: Pass credentials
        // 1. If isTopLevel is false, fetch request with processResponseConsumeBody set to processCustomFetchResponse,
    auto perform_fetch = Web::HTML::create_perform_the_fetch_hook(inside_settings->heap(), move(perform_fetch_function));

    //       (which is only used in the initial worker script fetch).
        }
        request->set_reserved_client(GC::Ptr<Web::HTML::EnvironmentSettingsObject>(inside_settings));

            // FIXME: Use worker global scope's policy container's embedder policy
        // FIXME: 8. Suspending workers: Start monitoring the worker, such that whenever worker global scope's

    auto realm_execution_context = Web::Bindings::create_a_new_javascript_realm(
    auto inside_settings = Web::HTML::WorkerEnvironmentSettingsObject::setup(page, move(realm_execution_context), outside_settings_snapshot, unsafe_worker_creation_time);
                // FIXME: 9. If is shared is false and response's url's scheme is "data", then set worker global scope's
        // 10. If script is a classic script, then run the classic script script.
    auto outside_settings = inside_settings->realm().create<Web::HTML::EnvironmentSettingsSnapshot>(inside_settings->realm(), inside_settings->realm_execution_context().copy(), outside_settings_snapshot);
        }

        //        And use that to shutdown the WorkerHost
            //    then set agent's agent cluster's cross-origin isolation mode to "logical" or "concrete".
            fetch_algorithms_input.process_response_consume_body = move(process_custom_fetch_response);
    , m_name(move(name))
        auto& realm = inside_settings->realm();
        }
            dbgln("Failed to run worker script");
        if (auto err = Web::HTML::fetch_module_worker_script_graph(m_url, outside_settings, destination, inside_settings, perform_fetch, on_complete); err.is_error()) {
    // 7. Set up a worker environment settings object with realm execution context, outside settings, and
        VERIFY(m_type == Web::Bindings::WorkerType::Module);

    auto& console_object = *inside_settings->realm().intrinsics().console_object();
        //     closing flag is false and the worker is a suspendable worker, the user agent suspends
    auto unsafe_worker_creation_time = Web::HighResolutionTime::unsafe_shared_current_time();
        if (!is_shared) {
    // 2. Let owner be the relevant owner to add given outside settings.
#include <LibWeb/Fetch/Enums.h>
        // FIXME: We need to react to the closing flag being set on the responsible event loop
            //    isolation mode is "concrete".
    //         the worker global scope. This is not the case. This URL is only known after performing the fetch, and in
#include <LibWeb/HTML/Scripting/EnvironmentSettingsSnapshot.h>
        //     execution of script in that worker until such time as either the closing flag switches to
    //       This causes the Referrer-Policy spec's "determine request's referrer" algorithm to read the ESO's creation
        },

            worker_global_scope->initialize_policy_container(response, inside_settings);
        }
    //         exposure which itself requires owner set to be populated.
        //     true or the worker stops being a suspendable worker
        shared_global_scope.set_credentials(Web::Fetch::from_bindings_enum(credentials));
    // 10. If is shared is true, then:
            // 2. Set worker global scope's inside port to inside port.
            dbgln("DedicatedWorkerHost: Unable to fetch script {} because {}", url, script ? script->error_to_rethrow().to_string_without_side_effects() : "script was null"_string);
            if (!is_shared) {
/*
    // 1. Let is shared be true if worker is a SharedWorker object, and false otherwise.
                //     global scope's cross-origin isolated capability to false.
        auto& shared_global_scope = static_cast<Web::HTML::SharedWorkerGlobalScope&>(*worker_global_scope);
    worker_global_scope->owner_set().append(owner);
    if (is_shared) {
        inside_settings->responsible_event_loop().schedule();
    , m_type(type)
        // Otherwise, o's global object is a Window object, and the relevant owner is that Window's associated Document.
{
    //         web interfaces as part of step 7, which checks SecureContext for interface
            if (worker_global_scope->run_csp_initialization() == Web::ContentSecurityPolicy::Directives::Directive::Result::Blocked) {
    auto perform_fetch_function = [inside_settings, worker_global_scope, is_shared](GC::Ref<Web::Fetch::Infrastructure::Request> request, Web::HTML::TopLevelModule is_top_level, Web::Fetch::Infrastructure::FetchAlgorithms::ProcessResponseConsumeBodyFunction process_custom_fetch_response) -> Web::WebIDL::ExceptionOr<void> {
    console_object.console().set_client(*m_console);


        }

            if (is_shared)
        Web::Fetch::Infrastructure::FetchAlgorithms::Input fetch_algorithms_input {};
    VERIFY(m_console);
        // 2. Set worker global scope's constructor URL to url.

            worker_global_scope->set_internal_port(inside_port);
        // FIXME: 18. Empty worker global scope's owner set.
#include <LibWeb/HighResolutionTime/TimeOrigin.h>


#include <LibWeb/HTML/WorkerGlobalScope.h>
            // FIXME: Abort the worker properly
}

    }
        // 15. Event loop: Run the responsible event loop specified by inside settings until it is destroyed.

        shared_global_scope.set_constructor_url(m_url);
                event_init.data = GC::Ref { vm.empty_string() };
                auto message_event = Web::HTML::MessageEvent::create(realm, Web::HTML::EventNames::connect, event_init);
        //    member of options, inside settings, and with onComplete and performFetch as defined below.
#include <LibIPC/File.h>

                auto& vm = realm.vm();
        auto& realm = inside_settings->realm();
    //         particular after redirects. See spec issue: https://github.com/whatwg/html/issues/11340. The main part
    auto on_complete = Web::HTML::create_on_fetch_script_complete(inside_settings->vm().heap(), move(on_complete_function));
                // FIXME: 8. If is shared is false and owner's cross-origin isolated capability is false, then set worker


#include <LibWeb/Fetch/Infrastructure/FetchAlgorithms.h>
                                 : Web::Fetch::Infrastructure::Request::Destination::Worker;
#include <LibWeb/HTML/Scripting/Fetching.h>
            (void)classic_script->run();
    // AD-HOC: The spec assumes when setting up the worker environment settings object that the URL is already set on
        // 1. Set worker global scope's constructor origin to outside settings's origin.
        //    Fetch a classic worker script given url, outside settings, destination, inside settings, and with
            dbgln("Failed to run worker script");

        if (auto err = Web::HTML::fetch_classic_worker_script(m_url, outside_settings, destination, inside_settings, perform_fetch, on_complete); err.is_error()) {

            inside_settings->creation_url = worker_global_scope->url();
// https://html.spec.whatwg.org/multipage/workers.html#run-a-worker
        // If o's global object is a WorkerGlobalScope object (i.e., if we are creating a nested dedicated worker), then the relevant owner is that global object.
    //
        //     in another heap function
    //         As a workaround for now, set the URL here before setting up the environment settings object.
        //    Fetch a module worker script graph given url, outside settings, destination, the value of the credentials
    if (auto const* window = outside_settings_snapshot.global.get_pointer<Web::HTML::SerializedWindow>())
            // FIXME:  1. Set inside port's message event target to worker global scope.
    auto destination = is_shared ? Web::Fetch::Infrastructure::Request::Destination::SharedWorker

{
}
}
            // 4. If the Run CSP initialization for a global object algorithm returns "Blocked" when executed upon
                Web::HTML::TemporaryExecutionContext const context(realm);
            //    worker global scope, set response to a network error. [CSP]
            // Otherwise, create a new DedicatedWorkerGlobalScope object.
    // AD-HOC: Create a console object for the worker.
        return {};

    // 12. Obtain script by switching on the value of options's type member:
        // FIXME: 2. Associate worker with worker global scope.
    } else {
            // FIXME: 6. If the result of checking a global object's embedder policy with worker global scope, outside settings,

        // What does this even mean?
            worker_global_scope->set_url(response->url().value_or({}));
{
            // 3. Initialize worker global scope's policy container given worker global scope, response, and inside
        //     Otherwise, it is a module script; run the module script script.
    };
        // 6. Create a new WorkerLocation object and associate it with worker global scope.
        //     global scope to fire an event named connect at worker global scope, using MessageEvent,
        }
#include <LibWeb/HTML/Scripting/ClassicScript.h>
        MUST(inside_port->transfer_receiving_steps(decoder));

 *
            }

        nullptr);
            inside_settings->discard_environment();
        //     to a new frozen array containing inside port, and the source attribute initialized to inside port.
        // -> "module":
            TODO();
        // 13. If is shared is true, then queue a global task on the DOM manipulation task source given worker
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
                response = Web::Fetch::Infrastructure::Response::network_error(vm, "Blocked by Content Security Policy"_string);
 * SPDX-License-Identifier: BSD-2-Clause
    worker_global_scope->set_url(m_url);

        if (is_shared) {
        shared_global_scope.set_constructor_origin(outside_settings->origin());



            //    and response is false, then set response to a network error.
        // -> "classic":
    // 5. Let realm execution context be the result of creating a new realm given agent and the following customizations:
        // 3. Set worker global scope's type to options["type"].
    //         performing the initial fetch.

#include <LibWeb/HTML/Scripting/TemporaryExecutionContext.h>
            // FIXME: 5. If worker global scope's embedder policy's value is compatible with cross-origin isolation and is shared is true,
            }));

        if (is_top_level == Web::HTML::TopLevelModule::No) {

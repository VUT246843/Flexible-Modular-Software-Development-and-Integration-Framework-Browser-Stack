namespace WebWorker {
#include <LibURL/URL.h>

private:
#include <LibWeb/Bindings/WorkerPrototype.h>



    GC::Root<Web::HTML::WorkerDebugConsoleClient> m_console;
 */
    String m_name;
/*


    Web::Bindings::WorkerType m_type;
#include <AK/RefCounted.h>
#include <LibWeb/Forward.h>
#include <LibWeb/HTML/Scripting/SerializedEnvironmentSettingsObject.h>
class WorkerHost : public RefCounted<WorkerHost> {
#include <LibWeb/HTML/StructuredSerialize.h>
 * SPDX-License-Identifier: BSD-2-Clause
    ~WorkerHost();
    explicit WorkerHost(URL::URL url, Web::Bindings::WorkerType type, String name);
};
public:
 *
    void run(GC::Ref<Web::Page>, Web::HTML::TransferDataEncoder message_port_data, Web::HTML::SerializedEnvironmentSettingsObject const&, Web::Bindings::RequestCredentials, bool is_shared);
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
#pragma once
    URL::URL m_url;

}
#include <LibWeb/Bindings/MainThreadVM.h>


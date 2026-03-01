    virtual Messages::WebDriverClient::FindElementsFromElementResponse find_elements_from_element(JsonValue payload, String element_id) override;
        GC::RootVector<JS::Value> arguments;

    friend class ElementLocator;
class WebDriverConnection final
    Web::WebDriver::Response add_cookie_impl(JsonObject const&);

    virtual Messages::WebDriverClient::DeleteCookieResponse delete_cookie(String name) override;
    Web::WebDriver::PromptHandlerConfiguration get_the_prompt_handler(Web::WebDriver::PromptType type) const;
    virtual void set_user_prompt_handler(Web::WebDriver::UserPromptHandler user_prompt_handler) override;
    virtual Messages::WebDriverClient::IsElementSelectedResponse is_element_selected(String element_id) override;
    GC::Ptr<Web::DOM::DocumentObserver> m_document_observer;
    void delete_cookies(Optional<StringView> const& name = {});
    virtual Messages::WebDriverClient::PerformActionsResponse perform_actions(JsonValue payload) override;
    struct ScriptArguments {
    void visit_edges(JS::Cell::Visitor&);
    virtual Messages::WebDriverClient::ForwardResponse forward() override;

    ErrorOr<void, Web::WebDriver::Error> ensure_current_top_level_browsing_context_is_open();

#include <LibJS/Forward.h>
    virtual Messages::WebDriverClient::GetTitleResponse get_title() override;
    virtual void set_strict_file_interactability(bool strict_file_interactability) override;
    virtual ~WebDriverConnection() = default;
#include <WebContent/WebDriverServerEndpoint.h>
#include <AK/String.h>
    void wait_for_visibility_state(GC::Ref<GC::Function<void()>>, Web::HTML::VisibilityState);
    virtual Messages::WebDriverClient::DismissAlertResponse dismiss_alert() override;

    virtual void die() override { }
    virtual Messages::WebDriverClient::FindElementFromElementResponse find_element_from_element(JsonValue payload, String element_id) override;
    virtual Messages::WebDriverClient::MinimizeWindowResponse minimize_window() override;
    virtual Messages::WebDriverClient::ExecuteScriptResponse execute_script(JsonValue payload) override;
    virtual Messages::WebDriverClient::SwitchToFrameResponse switch_to_frame(JsonValue payload) override;
    virtual Messages::WebDriverClient::GetNamedCookieResponse get_named_cookie(String name) override;

    virtual Messages::WebDriverClient::TakeScreenshotResponse take_screenshot() override;

}
#include <LibWeb/WebDriver/ElementLocationStrategies.h>
 * Copyright (c) 2022, Linus Groh <linusg@serenityos.org>
    virtual Messages::WebDriverClient::EnsureTopLevelBrowsingContextIsOpenResponse ensure_top_level_browsing_context_is_open() override;

    GC::Ptr<Web::HTML::NavigationObserver> m_navigation_observer;
    C_OBJECT_ABSTRACT(WebDriverConnection)
    virtual Messages::WebDriverClient::GetComputedLabelResponse get_computed_label(String element_id) override;
    virtual void set_is_webdriver_active(bool) override;

    virtual Messages::WebDriverClient::SendAlertTextResponse send_alert_text(JsonValue payload) override;
    virtual void close_session() override;

    virtual Messages::WebDriverClient::GetCurrentUrlResponse get_current_url() override;
class ElementLocator;
    };
    GC::Ptr<Web::HTML::BrowsingContext> m_current_top_level_browsing_context;
    void handle_script_response(Web::WebDriver::ExecutionResult, size_t script_execution_id);
    virtual Messages::WebDriverClient::GetComputedRoleResponse get_computed_role(String element_id) override;
    virtual Messages::WebDriverClient::ExecuteAsyncScriptResponse execute_async_script(JsonValue payload) override;

 */

    virtual Messages::WebDriverClient::AcceptAlertResponse accept_alert() override;
    // https://w3c.github.io/webdriver/#dfn-current-top-level-browsing-context
    Gfx::IntPoint calculate_absolute_position_of_element(Web::CSSPixelRect);
    Web::HTML::BrowsingContext& current_browsing_context() { return *m_current_browsing_context; }
    virtual Messages::WebDriverClient::SetTimeoutsResponse set_timeouts(JsonValue payload) override;
    Web::WebDriver::TimeoutsConfiguration m_timeouts_configuration;
    virtual Messages::WebDriverClient::GetElementCssValueResponse get_element_css_value(String element_id, String name) override;
    Optional<size_t> m_current_script_execution_id;
    virtual Messages::WebDriverClient::DeleteAllCookiesResponse delete_all_cookies() override;
#include <LibWeb/WebDriver/Response.h>


    GC::Ptr<Web::HTML::BrowsingContext> m_current_parent_browsing_context;
private:
public:
    void handle_any_user_prompts(Function<void()> on_dialog_closed);
    GC::Ptr<Web::HTML::BrowsingContext> current_parent_browsing_context() { return m_current_parent_browsing_context; }

    using GetStartNode = GC::Ref<GC::Function<ErrorOr<GC::Ref<Web::DOM::ParentNode>, Web::WebDriver::Error>()>>;

    virtual Messages::WebDriverClient::GetElementRectResponse get_element_rect(String element_id) override;
    void restore_the_window(GC::Ref<GC::Function<void()>>);
    virtual Messages::WebDriverClient::GetTimeoutsResponse get_timeouts() override;

    Web::WebDriver::Response element_clear_impl(StringView element_id);
    void find(Web::WebDriver::LocationStrategy, String, GetStartNode, OnFindComplete);
#include <LibWeb/HTML/VisibilityState.h>
    size_t m_pending_window_rect_requests { 0 };
    virtual Messages::WebDriverClient::GetWindowRectResponse get_window_rect() override;
    // https://w3c.github.io/webdriver/#dfn-strict-file-interactability
    virtual Messages::WebDriverClient::GetElementShadowRootResponse get_element_shadow_root(String element_id) override;
namespace WebContent {
    // https://w3c.github.io/webdriver/#dfn-current-parent-browsing-context
    virtual Messages::WebDriverClient::ConsumeUserActivationResponse consume_user_activation() override;
        String script;
    virtual Messages::WebDriverClient::FindElementsResponse find_elements(JsonValue payload) override;


    virtual Messages::WebDriverClient::RefreshResponse refresh() override;
    WebDriverConnection(NonnullOwnPtr<IPC::Transport> transport, Web::PageClient& page_client);

    virtual Messages::WebDriverClient::NavigateToResponse navigate_to(JsonValue payload) override;
    virtual Messages::WebDriverClient::FindElementFromShadowRootResponse find_element_from_shadow_root(JsonValue payload, String shadow_id) override;
#include <LibGC/RootVector.h>
/*
    static ErrorOr<NonnullRefPtr<WebDriverConnection>> connect(Web::PageClient& page_client, ByteString const& webdriver_ipc_path);
    void page_did_open_dialog(Badge<PageClient>);
    virtual Messages::WebDriverClient::FindElementResponse find_element(JsonValue payload) override;

    Gfx::IntRect calculate_absolute_rect_of_element(Web::DOM::Element const& element);
#include <LibIPC/Transport.h>
    void iconify_the_window(GC::Ref<GC::Function<void()>>);
#include <LibWeb/WebDriver/TimeoutsConfiguration.h>
    virtual Messages::WebDriverClient::GetElementPropertyResponse get_element_property(String element_id, String name) override;
    virtual Messages::WebDriverClient::AddCookieResponse add_cookie(JsonValue payload) override;
 * Copyright (c) 2022-2025, Tim Flynn <trflynn89@ladybird.org>
    virtual Messages::WebDriverClient::TakeElementScreenshotResponse take_element_screenshot(String element_id) override;
    GC::Ptr<Web::HTML::BrowsingContext> m_current_browsing_context;
#include <LibWeb/WebDriver/ExecuteScript.h>
    // https://w3c.github.io/webdriver/#dfn-page-load-strategy



    virtual Messages::WebDriverClient::SwitchToWindowResponse switch_to_window(String handle) override;
#include <AK/ByteString.h>
    bool m_strict_file_interactability { false };
    GC::Ptr<Web::WebDriver::HeapTimer> m_navigation_timer;
    virtual Messages::WebDriverClient::PrintPageResponse print_page(JsonValue payload) override;
};
    size_t m_script_execution_id_counter { 0 };
    virtual Messages::WebDriverClient::GetSourceResponse get_source() override;
    void wait_for_navigation_to_complete(OnNavigationComplete);
    ErrorOr<void, Web::WebDriver::Error> ensure_current_browsing_context_is_open();
    GC::Ptr<ElementLocator> m_element_locator;
    using OnNavigationComplete = GC::Ref<GC::Function<void(Web::WebDriver::Response)>>;
    virtual Messages::WebDriverClient::GetElementTagNameResponse get_element_tag_name(String element_id) override;
    Web::WebDriver::PageLoadStrategy m_page_load_strategy { Web::WebDriver::PageLoadStrategy::Normal };
#include <LibIPC/ConnectionToServer.h>

    void set_current_browsing_context(Web::HTML::BrowsingContext&);
    virtual Messages::WebDriverClient::ElementSendKeysResponse element_send_keys(String element_id, JsonValue payload) override;

    virtual Messages::WebDriverClient::GetAlertTextResponse get_alert_text() override;

    virtual void set_page_load_strategy(Web::WebDriver::PageLoadStrategy page_load_strategy) override;
    virtual Messages::WebDriverClient::IsElementEnabledResponse is_element_enabled(String element_id) override;
    // https://w3c.github.io/webdriver/#dfn-session-script-timeout
 * SPDX-License-Identifier: BSD-2-Clause
#include <LibGfx/Rect.h>
    void maximize_the_window();

    virtual Messages::WebDriverClient::GetAllCookiesResponse get_all_cookies() override;
    ErrorOr<ScriptArguments, Web::WebDriver::Error> extract_the_script_arguments_from_a_request(JS::VM&, JsonValue const& payload);

    virtual Messages::WebDriverClient::CloseWindowResponse close_window() override;
    virtual Messages::WebDriverClient::MaximizeWindowResponse maximize_window() override;
#include <WebContent/Forward.h>
 *
    virtual Messages::WebDriverClient::SwitchToParentFrameResponse switch_to_parent_frame(JsonValue payload) override;
#pragma once
    Web::WebDriver::Response element_send_keys_impl(StringView element_id, String const& text);
    GC::Ptr<JS::Cell> m_action_executor;
    virtual Messages::WebDriverClient::ElementClickResponse element_click(String element_id) override;

    virtual Messages::WebDriverClient::ElementClearResponse element_clear(String element_id) override;
    void set_current_top_level_browsing_context(Web::HTML::BrowsingContext&);


    virtual Messages::WebDriverClient::GetActiveElementResponse get_active_element() override;

    virtual Messages::WebDriverClient::GetElementTextResponse get_element_text(String element_id) override;
 * Copyright (c) 2022, Florent Castelli <florent.castelli@gmail.com>
    virtual Messages::WebDriverClient::GetElementAttributeResponse get_element_attribute(String element_id, String name) override;
    virtual Messages::WebDriverClient::BackResponse back() override;
    : public IPC::ConnectionToServer<WebDriverClientEndpoint, WebDriverServerEndpoint> {
    virtual Messages::WebDriverClient::NewWindowResponse new_window(JsonValue payload) override;
    virtual Messages::WebDriverClient::ReleaseActionsResponse release_actions() override;

#include <LibWeb/Forward.h>
#include <WebContent/WebDriverClientEndpoint.h>
    virtual Messages::WebDriverClient::FindElementsFromShadowRootResponse find_elements_from_shadow_root(JsonValue payload, String shadow_id) override;
    virtual Messages::WebDriverClient::SetWindowRectResponse set_window_rect(JsonValue payload) override;
    GC::Ptr<Web::HTML::BrowsingContext> current_top_level_browsing_context() { return m_current_top_level_browsing_context; }
    virtual Messages::WebDriverClient::FullscreenWindowResponse fullscreen_window() override;
    Web::WebDriver::Response element_click_impl(StringView element_id);
    using OnFindComplete = GC::Ref<GC::Function<void(Web::WebDriver::Response)>>;
    // https://w3c.github.io/webdriver/#dfn-current-browsing-context

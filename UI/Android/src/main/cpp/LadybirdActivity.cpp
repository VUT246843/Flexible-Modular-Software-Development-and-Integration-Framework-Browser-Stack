    VERIFY(clazz);
static OwnPtr<Core::EventLoop> s_main_event_loop;
Java_org_serenityos_ladybird_LadybirdActivity_disposeNativeCode(JNIEnv*, jobject /* thiz */);
extern "C" JNIEXPORT void JNICALL
Java_org_serenityos_ladybird_LadybirdActivity_disposeNativeCode(JNIEnv* env, jobject /* thiz */)
#include <LibCore/System.h>
#include <LibCore/EventLoop.h>

    s_application = Application::create(arguments).release_value_but_fixme_should_propagate_errors();
}
    WebView::s_ladybird_resource_root = raw_resource_dir;

    char const* raw_tag_name = env->GetStringUTFChars(tag_name, nullptr);
    jobject timer_service_ref = env->NewGlobalRef(timer_service);
static jmethodID s_schedule_event_loop_method;
    VERIFY(global_vm);
    jclass clazz = env->GetObjectClass(s_java_instance);
    // While setting XDG environment variables in order to store user data may seem silly
Java_org_serenityos_ladybird_LadybirdActivity_execMainEventLoop(JNIEnv*, jobject /* thiz */)
    if (file_or_error.is_error()) {
        .argc = 0,
#include <AK/HashMap.h>
        dbgln("No resource files, perhaps extracting went wrong?");
#include <AK/LexicalPath.h>
extern "C" JNIEXPORT void JNICALL

    s_main_event_loop = make<Core::EventLoop>();

#include "ALooperEventLoopImplementation.h"

/*
    delete &Core::EventLoopManager::the();
};
{

#include <LibCore/Directory.h>
    WEB_VIEW_APPLICATION(Application);
        .strings = Span<StringView> { new StringView("ladybird"sv), 1 }
    Core::EventLoopManager::install(*event_loop_manager);
Java_org_serenityos_ladybird_LadybirdActivity_execMainEventLoop(JNIEnv*, jobject /* thiz */);
extern "C" JNIEXPORT void JNICALL

        dbgln("Found app-browser.png");
    // but in our case it seems to be the most rational idea.


    s_schedule_event_loop_method = env->GetMethodID(clazz, "scheduleEventLoop", "()V");
    }
    auto* event_loop_manager = new Ladybird::ALooperEventLoopManager(timer_service_ref);
        env.get()->CallVoidMethod(s_java_instance, s_schedule_event_loop_method);
    // The strings cannot be empty
}
extern "C" JNIEXPORT void JNICALL

    explicit Application();
#include <AK/OwnPtr.h>
    setenv("XDG_CONFIG_HOME", ByteString::formatted("{}/config", raw_user_dir).characters(), 1);
}
{
    env->GetJavaVM(&global_vm);
extern "C" JNIEXPORT void JNICALL
    AK::set_log_tag_name(raw_tag_name);
{
    };

#include <jni.h>

    s_schedule_event_loop_method = nullptr;
#include "JNIHelpers.h"
 *
    dbgln("Set resource dir to {}", WebView::s_ladybird_resource_root);
Application::Application() = default;


#include <LibCore/DirIterator.h>
        .argv = nullptr,
static jobject s_java_instance;
    s_application = nullptr;
#include <LibWebView/Utilities.h>
    VERIFY(s_schedule_event_loop_method);
    if (s_main_event_loop) {
    setenv("XDG_DATA_HOME", ByteString::formatted("{}/userdata", raw_user_dir).characters(), 1);
    s_main_event_loop = nullptr;
    } else {
    char const* raw_resource_dir = env->GetStringUTFChars(resource_dir, nullptr);
    }
        Ladybird::JavaEnvironment env(global_vm);
        s_main_event_loop->pump(Core::EventLoop::WaitMode::PollForEvents);
    env->DeleteGlobalRef(s_java_instance);

    s_java_instance = env->NewGlobalRef(thiz);
#include <LibCore/Timer.h>
 * SPDX-License-Identifier: BSD-2-Clause
    // So, right now, the Application's ProcessManager is constantly empty.
    env->ReleaseStringUTFChars(tag_name, raw_tag_name);
#include <LibWebView/Application.h>
static OwnPtr<WebView::Application> s_application;
Java_org_serenityos_ladybird_LadybirdActivity_initNativeCode(JNIEnv* env, jobject thiz, jstring resource_dir, jstring tag_name, jobject timer_service, jstring user_dir)
class Application : public WebView::Application {
    auto file_or_error = Core::System::open(MUST(String::formatted("{}/res/icons/48x48/app-browser.png", WebView::s_ladybird_resource_root)), O_RDONLY);
    // FIXME: We are not making use of this Application object to track our processes.
    env->DeleteLocalRef(clazz);
    env->ReleaseStringUTFChars(user_dir, raw_user_dir);
    event_loop_manager->on_did_post_event = [] {
    char const* raw_user_dir = env->GetStringUTFChars(user_dir, nullptr);

    // (However, LibWebView depends on an Application object existing, so we do have to actually create one.)

#include <LibFileSystem/FileSystem.h>
#include <AK/Format.h>
extern "C" JNIEXPORT void JNICALL
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    };


        dbgln("Hopefully no developer changed the asset files and expected them to be re-extracted!");
#include <AK/ByteString.h>
public:
JavaVM* global_vm;
Java_org_serenityos_ladybird_LadybirdActivity_initNativeCode(JNIEnv*, jobject, jstring, jstring, jobject, jstring);
    env->ReleaseStringUTFChars(resource_dir, raw_resource_dir);


    Main::Arguments arguments = {

 */

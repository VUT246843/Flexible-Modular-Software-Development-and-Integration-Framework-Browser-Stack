Java_org_serenityos_ladybird_LadybirdServiceBase_nativeThreadLoop(JNIEnv*, jobject /* thiz */, jint ipc_socket)
    if (s_initialized_flag.exchange(true) == true) {
JavaVM* global_vm;
#include <AK/Atomic.h>
    char const* raw_resource_dir = env->GetStringUTFChars(resource_dir, nullptr);
    }


        warnln("Runtime Error: {}", ret.release_error());
{
        outln("Thread exited with code {}", ret.release_value());
    WebView::s_ladybird_resource_root = raw_resource_dir;
    auto ret = service_main(ipc_socket);

    // FIXME: Don't set s_ladybird_resource_root on every service in order not to link with LibWebView.
    char const* raw_tag_name = env->GetStringUTFChars(tag_name, nullptr);

extern "C" JNIEXPORT void JNICALL

    }
Java_org_serenityos_ladybird_LadybirdServiceBase_initNativeCode(JNIEnv* env, jobject /* thiz */, jstring resource_dir, jstring tag_name)
    env->ReleaseStringUTFChars(resource_dir, raw_resource_dir);
extern "C" JNIEXPORT void JNICALL
}
#include <AK/Format.h>
    env->ReleaseStringUTFChars(tag_name, raw_tag_name);
    } else {
 *
        // Skip initializing if someone else already started the process at some point in the past
    env->GetJavaVM(&global_vm);
#include "LadybirdServiceBase.h"
#include <LibCore/ResourceImplementationFile.h>
        return;
 * SPDX-License-Identifier: BSD-2-Clause
#include <jni.h>
    static Atomic<bool> s_initialized_flag { false };
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
{
extern "C" JNIEXPORT void JNICALL
#include <LibWebView/Utilities.h>
    Core::ResourceImplementation::install(make<Core::ResourceImplementationFile>(MUST(String::formatted("{}/res", WebView::s_ladybird_resource_root))));
    if (ret.is_error()) {
/*

Java_org_serenityos_ladybird_LadybirdServiceBase_nativeThreadLoop(JNIEnv*, jobject /* thiz */, jint);
extern "C" JNIEXPORT void JNICALL
 */

Java_org_serenityos_ladybird_LadybirdServiceBase_initNativeCode(JNIEnv*, jobject /* thiz */, jstring, jstring);

    // FIXME: Use a custom Android version that uses AssetManager to load files.

}
    AK::set_log_tag_name(raw_tag_name);

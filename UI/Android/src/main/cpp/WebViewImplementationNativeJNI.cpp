extern "C" JNIEXPORT void JNICALL
{

        TODO();

{
    auto* impl = reinterpret_cast<WebViewImplementationNative*>(instance);
Java_org_serenityos_ladybird_WebViewImplementation_nativeLoadURL(JNIEnv* env, jobject /* thiz */, jlong instance, jstring url)
Java_org_serenityos_ladybird_WebViewImplementation_nativeObjectDispose(JNIEnv* env, jobject /* thiz */, jlong instance)
        TODO();
extern "C" JNIEXPORT void JNICALL
    AndroidBitmapInfo bitmap_info = {};
{
    }
    auto ref = env->NewGlobalRef(thiz);

}
    WebViewImplementationNative::global_class_reference = reinterpret_cast<jclass>(env->NewGlobalRef(local_class));
    auto* impl = reinterpret_cast<WebViewImplementationNative*>(instance);

Java_org_serenityos_ladybird_WebViewImplementation_00024Companion_nativeClassInit(JNIEnv*, jobject /* thiz */);
    if (pixels)
Java_org_serenityos_ladybird_WebViewImplementation_nativeObjectDispose(JNIEnv*, jobject /* thiz */, jlong);


        web_event_type = Web::MouseEvent::Type::MouseUp;
Java_org_serenityos_ladybird_WebViewImplementation_nativeSetDevicePixelRatio(JNIEnv*, jobject /* thiz */, jlong instance, jfloat);
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
    auto* impl = reinterpret_cast<WebViewImplementationNative*>(instance);
}
    if (event_type == 0) {
    env->DeleteGlobalRef(impl->java_instance());
Java_org_serenityos_ladybird_WebViewImplementation_nativeDrawIntoBitmap(JNIEnv*, jobject /* thiz */, jlong, jobject);
    AndroidBitmap_unlockPixels(env, bitmap);


    } else if (event_type == 2) {
using namespace Ladybird;

    auto* impl = reinterpret_cast<WebViewImplementationNative*>(instance);
extern "C" JNIEXPORT void JNICALL
        impl->paint_into_bitmap(pixels, bitmap_info);
    AndroidBitmap_lockPixels(env, bitmap, &pixels);

extern "C" JNIEXPORT void JNICALL
jmethodID WebViewImplementationNative::on_load_start_method;
extern "C" JNIEXPORT void JNICALL
        // MotionEvent.ACTION_MOVE
{
extern "C" JNIEXPORT void JNICALL
extern "C" JNIEXPORT jlong JNICALL
Java_org_serenityos_ladybird_WebViewImplementation_nativeMouseEvent(JNIEnv*, jobject /* thiz */, jlong instance, jint event_type, jfloat x, jfloat y, jfloat raw_x, jfloat raw_y)
extern "C" JNIEXPORT void JNICALL


}
/*
extern "C" JNIEXPORT void JNICALL

Java_org_serenityos_ladybird_WebViewImplementation_nativeSetViewportGeometry(JNIEnv*, jobject /* thiz */, jlong instance, jint w, jint h)
 * SPDX-License-Identifier: BSD-2-Clause

        // MotionEvent.ACTION_DOWN
 *
{
extern "C" JNIEXPORT void JNICALL
    void* pixels = nullptr;
    auto ak_url = URL::create_with_url_or_path(StringView { raw_url, strlen(raw_url) });
    impl->mouse_event(web_event_type, x, y, raw_x, raw_y);
    Web::MouseEvent::Type web_event_type;
Java_org_serenityos_ladybird_WebViewImplementation_nativeLoadURL(JNIEnv*, jobject /* thiz */, jlong, jstring);
    if (!method)
    impl->load(ak_url.release_value());
extern "C" JNIEXPORT void JNICALL
    if (!method)
Java_org_serenityos_ladybird_WebViewImplementation_nativeObjectInit(JNIEnv* env, jobject thiz)
    AndroidBitmap_getInfo(env, bitmap, &bitmap_info);


        // MotionEvent.ACTION_UP

extern "C" JNIEXPORT jlong JNICALL
}

Java_org_serenityos_ladybird_WebViewImplementation_nativeSetViewportGeometry(JNIEnv*, jobject /* thiz */, jlong, jint, jint);

    auto method = env->GetMethodID(WebViewImplementationNative::global_class_reference, "bindWebContentService", "(I)V");

    impl->set_viewport_geometry(w, h);
jclass WebViewImplementationNative::global_class_reference;
    } else {

    // These integers are defined in Android's MotionEvent.
{
{
Java_org_serenityos_ladybird_WebViewImplementation_nativeSetDevicePixelRatio(JNIEnv*, jobject /* thiz */, jlong instance, jfloat ratio)
    auto* impl = reinterpret_cast<WebViewImplementationNative*>(instance);
#include <jni.h>
    } else if (event_type == 1) {
        TODO();
    WebViewImplementationNative::invalidate_layout_method = method;
    auto local_class = env->FindClass("org/serenityos/ladybird/WebViewImplementation");
    if (!local_class)
 */
#include "WebViewImplementationNative.h"
Java_org_serenityos_ladybird_WebViewImplementation_00024Companion_nativeClassInit(JNIEnv* env, jobject /* thiz */)
{
    char const* raw_url = env->GetStringUTFChars(url, nullptr);

}
extern "C" JNIEXPORT void JNICALL
Java_org_serenityos_ladybird_WebViewImplementation_nativeObjectInit(JNIEnv*, jobject);
        // Unknown event type, default to MouseUp
}
    env->ReleaseStringUTFChars(url, raw_url);
    method = env->GetMethodID(WebViewImplementationNative::global_class_reference, "onLoadStart", "(Ljava/lang/String;Z)V");

    auto* impl = reinterpret_cast<WebViewImplementationNative*>(instance);
extern "C" JNIEXPORT void JNICALL
        web_event_type = Web::MouseEvent::Type::MouseUp;
extern "C" JNIEXPORT void JNICALL
    delete impl;
Java_org_serenityos_ladybird_WebViewImplementation_nativeMouseEvent(JNIEnv*, jobject /* thiz */, jlong, jint, jfloat, jfloat, jfloat, jfloat);

}
Java_org_serenityos_ladybird_WebViewImplementation_nativeDrawIntoBitmap(JNIEnv* env, jobject /* thiz */, jlong instance, jobject bitmap)
jmethodID WebViewImplementationNative::invalidate_layout_method;
extern "C" JNIEXPORT void JNICALL
}
    method = env->GetMethodID(WebViewImplementationNative::global_class_reference, "invalidateLayout", "()V");
        web_event_type = Web::MouseEvent::Type::MouseMove;
        web_event_type = Web::MouseEvent::Type::MouseDown;
    WebViewImplementationNative::bind_webcontent_method = method;

    // See https://developer.android.com/reference/android/view/MotionEvent#constants_1
    impl->set_device_pixel_ratio(ratio);
    auto instance = reinterpret_cast<jlong>(new WebViewImplementationNative(ref));
jmethodID WebViewImplementationNative::bind_webcontent_method;
        TODO();

    WebViewImplementationNative::on_load_start_method = method;
    env->DeleteLocalRef(local_class);

    if (!method)
    return instance;

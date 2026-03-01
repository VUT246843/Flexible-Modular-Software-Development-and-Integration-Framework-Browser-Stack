}
    bind_request_server_method = method;
 * SPDX-License-Identifier: BSD-2-Clause
    method = env->GetMethodID(global_class_reference, "bindImageDecoder", "(I)V");
#include "WebContentService.h"
Java_org_serenityos_ladybird_WebContentService_nativeInit(JNIEnv*, jobject);
}
jmethodID bind_image_decoder_method;
    if (!method)
    env->DeleteLocalRef(local_class);
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>
        TODO();
#include "JNIHelpers.h"
jclass global_class_reference;
}


jobject global_instance;

        TODO();
/*
{
void bind_request_server_java(int ipc_socket)

#include "LadybirdServiceBase.h"
    Ladybird::JavaEnvironment env(global_vm);


    if (!local_class)
Java_org_serenityos_ladybird_WebContentService_nativeInit(JNIEnv* env, jobject thiz)
 */


    bind_image_decoder_method = method;
extern "C" JNIEXPORT void JNICALL
    global_instance = env->NewGlobalRef(thiz);
extern "C" JNIEXPORT void JNICALL
 *
    auto method = env->GetMethodID(global_class_reference, "bindRequestServer", "(I)V");
    env.get()->CallVoidMethod(global_instance, bind_request_server_method, ipc_socket);

#include <jni.h>
    env.get()->CallVoidMethod(global_instance, bind_image_decoder_method, ipc_socket);
    Ladybird::JavaEnvironment env(global_vm);
void bind_image_decoder_java(int ipc_socket)
    if (!method)
    auto local_class = env->FindClass("org/serenityos/ladybird/WebContentService");
        TODO();
jmethodID bind_request_server_method;
{
    global_class_reference = reinterpret_cast<jclass>(env->NewGlobalRef(local_class));
{

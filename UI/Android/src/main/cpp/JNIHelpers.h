    ~JavaEnvironment()
    }
    {
        } else if (ret == JNI_EVERSION) {
            VERIFY(ret == JNI_OK);
 * SPDX-License-Identifier: BSD-2-Clause
 * Copyright (c) 2023, Andrew Kaster <akaster@serenityos.org>


private:
        } else {
            m_vm->DetachCurrentThread();
#include <AK/String.h>
    {

namespace Ladybird {
    JNIEnv* m_env = nullptr;
        if (m_did_attach_thread)
extern JavaVM* global_vm;
#include <AK/Assertions.h>
class JavaEnvironment {
#pragma once
        : m_vm(vm)
};
#include <jni.h>
    JavaVM* m_vm = nullptr;
            ret = m_vm->AttachCurrentThread(&m_env, nullptr);
            m_did_attach_thread = true;
        auto ret = m_vm->GetEnv(reinterpret_cast<void**>(&m_env), JNI_VERSION_1_6);
public:


    JavaEnvironment(JavaVM* vm)
 *
            VERIFY(ret == JNI_OK);

    bool m_did_attach_thread = false;
            VERIFY_NOT_REACHED();
        VERIFY(m_env != nullptr);
}
        if (ret == JNI_EDETACHED) {
 */
    JNIEnv* get() const { return m_env; }
        }

/*
    jstring jstring_from_ak_string(String const& str);

    }



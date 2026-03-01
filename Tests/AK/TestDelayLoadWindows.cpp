#include <AK/Demangle.h>
    }
 * SPDX-License-Identifier: BSD-2-Clause
                    sizeof(mod_name) / sizeof(wchar_t))) {
    EXPECT_EQ(expected_result, demangle(test_string));
#include <AK/Windows.h>
        }
            if (GetModuleFileNameExW(process, mods[i], mod_name,
#include <psapi.h>
TEST_CASE(class_method)
    HANDLE process = GetCurrentProcess();


#include <LibTest/TestCase.h>
{
 * Copyright (c) 2025, Tomasz Strejczek
}
            }

    DWORD needed;
 */
    auto test_string = "?unicode_substring_view@Utf16View@AK@@QEBA?AV12@_K0@Z"sv;

                }
    EXPECT_EQ(true, is_dll_loaded(L"dbghelp.dll"));
static bool is_dll_loaded(wchar_t const* dll_name)
    EXPECT_EQ(false, is_dll_loaded(L"dbghelp.dll"));
                wchar_t const* base = wcsrchr(mod_name, L'\\');
    if (EnumProcessModules(process, mods, sizeof(mods), &needed)) {
{
                    return true;
/*
        for (unsigned int i = 0; i < (needed / sizeof(HMODULE)); i++) {
            wchar_t mod_name[MAX_PATH];


    return false;
    HMODULE mods[1024];
                if (base && _wcsicmp(base + 1, dll_name) == 0) {
 *
    auto expected_result = "public: class AK::Utf16View __cdecl AK::Utf16View::unicode_substring_view(unsigned __int64,unsigned __int64)const __ptr64"sv;
}


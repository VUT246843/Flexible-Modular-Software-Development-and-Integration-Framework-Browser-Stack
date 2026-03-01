    WSADATA wsa;
    _In_ HANDLE IoCompletionHandle,
using PFN_ProcessPrng = decltype(&ProcessPrng);
NTAPI NTSTATUS NtAssociateWaitCompletionPacket(
{
// It should be included after all other files and should be separated from them by a non-#include line to prevent clang-format from changing header order.
{

            NtCreateWaitCompletionPacket = (PFN_NtCreateWaitCompletionPacket)GetProcAddress(hNtdll, "NtCreateWaitCompletionPacket");
#ifdef AK_OS_WINDOWS
    {
    PFN_NtCancelWaitCompletionPacket NtCancelWaitCompletionPacket = NULL;
    WORD version = MAKEWORD(2, 2);
#include <AK/Diagnostics.h>

 * Copyright (c) 2024, stasoid <stasoid@yahoo.com>
inline void override_crt_invalid_parameter_handler()
inline void windows_init()
/*
 * Copyright (c) 2025, ayeteadoe <ayeteadoe@gmail.com>
NTAPI NTSTATUS NtCancelWaitCompletionPacket(
    _In_ ACCESS_MASK DesiredAccess,
#    undef timeval
#pragma once
        AK_IGNORE_DIAGNOSTIC("-Wcast-function-type-mismatch",
}
        VERIFY(NtCreateWaitCompletionPacket);
using PFN_NtAssociateWaitCompletionPacket = decltype(&NtAssociateWaitCompletionPacket);
    _In_ NTSTATUS IoStatus,

            NtCancelWaitCompletionPacket = (PFN_NtCancelWaitCompletionPacket)GetProcAddress(hNtdll, "NtCancelWaitCompletionPacket");
            ProcessPrng = (PFN_ProcessPrng)GetProcAddress(hBcryptprimitives, "ProcessPrng");)
static void invalid_parameter_handler(wchar_t const*, wchar_t const*, wchar_t const*, unsigned int, uintptr_t)
NTAPI NTSTATUS NtCreateWaitCompletionPacket(
 */
    _In_opt_ POBJECT_ATTRIBUTES ObjectAttributes);
            NtAssociateWaitCompletionPacket = (PFN_NtAssociateWaitCompletionPacket)GetProcAddress(hNtdll, "NtAssociateWaitCompletionPacket");
 * SPDX-License-Identifier: BSD-2-Clause
    PFN_NtAssociateWaitCompletionPacket NtAssociateWaitCompletionPacket = NULL;
    SystemApi()
#endif

        VERIFY(NtCancelWaitCompletionPacket);
 *
    _In_opt_ PVOID ApcContext,
    _Out_ PHANDLE WaitCompletionPacketHandle,

    VERIFY(rc == 0);
using PFN_NtCancelWaitCompletionPacket = decltype(&NtCancelWaitCompletionPacket);
using PFN_NtCreateWaitCompletionPacket = decltype(&NtCreateWaitCompletionPacket);
    initiate_wsa();
        VERIFY(hBcryptprimitives);
}

{
    // Make _get_osfhandle return -1 instead of crashing on invalid fd in release (debug still __debugbreak's)
} g_system;
BOOL WINAPI ProcessPrng(PBYTE pbData, SIZE_T cbData);
inline void terminate_wsa()
        VERIFY(hNtdll);

    PFN_ProcessPrng ProcessPrng = NULL;
{
        VERIFY(ProcessPrng);

// None of these are marked deprecated and they seem to be used internally in the kernel.
extern "C" {
    _In_ BOOLEAN RemoveSignaledPacket);
    _Out_opt_ PBOOLEAN AlreadySignaled);
    _In_ HANDLE TargetObjectHandle,
// NOTE: These are documented here: https://learn.microsoft.com/en-us/windows/win32/devnotes/-win32-misclowlevelclientsupport
    _In_opt_ PVOID KeyContext,
#    undef IN



}

#    include <winsock2.h>
    terminate_wsa();
    VERIFY(rc == 0 && wsa.wVersion == version);
}
#    pragma comment(lib, "ws2_32.lib")
{
    int rc = WSACleanup();
#include <AK/Platform.h>
#    include <io.h>
    _In_ HANDLE WaitCompletionPacketHandle,
}
    _In_ ULONG_PTR IoStatusInformation,
    }
// https://learn.microsoft.com/en-us/windows/win32/seccng/processprng

    _set_invalid_parameter_handler(invalid_parameter_handler);
 * Copyright (c) 2025, Ryszard Goc <ryszardgoc@gmail.com>
#    include <ntstatus.h>
    int rc = WSAStartup(version, &wsa);
// This header should be included only in cpp files.
{
        HMODULE hBcryptprimitives = LoadLibraryW(L"bcryptprimitives.dll");
#include <AK/Assertions.h>
    _In_ HANDLE WaitCompletionPacketHandle,
}
// If the function signature changes, we should catch it with GetProcAddress failing in most cases.
inline void windows_shutdown()
#    include <stdlib.h>
        VERIFY(NtAssociateWaitCompletionPacket);
    PFN_NtCreateWaitCompletionPacket NtCreateWaitCompletionPacket = NULL;

}
    override_crt_invalid_parameter_handler();


inline void initiate_wsa()
        HMODULE hNtdll = GetModuleHandleW(L"ntdll.dll");


#    include <winternl.h>

inline struct SystemApi {
#    define timeval dummy_timeval

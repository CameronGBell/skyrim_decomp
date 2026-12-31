// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f6870 SignInRequester5f6870::Function5f6870
// CI hash: 0x5f6870 ?Function5f6870@SignInRequester5f6870@@QEAA_KIPEBD0@Z
// Adapted bodies: none.
#include "FreeFunction_5f6870.h"

// Asks the platform to sign in with a name and a password and notes the request; reports a failure when nothing can be
// sent. Returns the number of the request, or kNoRequest.
std::uint64_t SignInRequester5f6870::Function5f6870(std::uint32_t a_unk00, const char* a_name, const char* a_password)
{
    if (!Fn1598ef0()->flag11F) {
        Fn5f6f50(a_unk00, a_name, kUnavailable);
        return kNoRequest;
    }
    const std::uint64_t request = g_platform31e0138->CredentialsAuthenticate(a_name, a_password, &Function5f9ea0);
    if (request != kNoRequest) {
        Fn5f7140(&pending, a_unk00, a_name, request);
    } else {
        Fn5f6f50(a_unk00, a_name, kRequestFailed);
    }
    return request;
}

// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_5f4380.h and Owner5f6f50.h with what they include, labelled there, among it run-time type information, CrashLogger PDB names and community declarations).
// Code origin: adapted from the accepted unit of 0x5f4500 (unmapped/support/FreeFunction_5f4500.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x5f5350 SendReport_5f5350
// CI hash: 0x5f5350 ?SendReport_5f5350@@YA_JPEAVOwner5f6f50@@IPEBDI1@Z
// Adapted bodies: SendReport_5f5350 from the accepted unmapped/support/FreeFunction_5f4500.cpp (0x5f4500).
#include "FreeFunction_5f5350.h"

// Reports a piece of content to the platform and hands the request to the pending ones, or reports why it could not be sent.
std::int64_t SendReport_5f5350(Owner5f6f50* a_self, std::uint32_t a_code, const char* a_name, std::uint32_t a_number, const char* a_text)
{
    if (!GetSysUtil_1598ef0()->flag11F) {
        a_self->Function5f6f50(a_code, a_name, 0x30);
        return -1;
    }
    RequestData_5f4380 checked;
    checked.Read125ad40(a_name);
    // NOTE: original asks whether the data is valid and does not use the answer.
    RequestData_5f4380::IsValid125b1d0(checked);
    const std::int64_t handle = g_platform_31e0138->Report1255450(RequestData_5f4380(a_name), a_number, a_text, &OnResult_5f9ea0);
    if (handle != -1) {
        Function5f7140(&a_self->pending, a_code, a_name, handle);
    } else {
        a_self->Function5f6f50(a_code, a_name, 2);
    }
    return handle;
}

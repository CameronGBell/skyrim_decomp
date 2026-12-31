// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_5f4380.h and Owner5f6f50.h with what they include, labelled there, among it run-time type information, CrashLogger PDB names and community declarations).
// Code origin: adapted from the accepted unit of 0x5f4500 (unmapped/support/FreeFunction_5f4500.cpp).
// SPDX-License-Identifier: CC0-1.0
// SendReport_5f5350, a_self, a_code, a_name, a_number, a_text, a_requests, a_handle, checked, handle: GUESS(low)
// Function5f7140: GUESS(low); the name in the merged FreeFunction_5f7140.h, which declares it with its own types for the same list of requests
// BNETRequester, BNETRequester::PendingRequests, Function5f6f50, GetSysUtil_1598ef0, IsValid125b1d0, OnResult_5f9ea0, Owner5f6f50, Read125ad40, Report1255450, RequestData_5f4380, g_platform_31e0138, pending: from the included headers, labelled there
// flag11F: GUESS(low); a member the merged unmapped/support/FreeFunction_5f4380.h declares without a label
#pragma once

#include "FreeFunction_5f4380.h"
#include "Owner5f6f50.h"

#include <cstdint>

// guess: keeps a request that has been sent until its answer arrives.
void Function5f7140(BNETRequester::PendingRequests* a_requests, std::uint32_t a_code, const char* a_name, std::int64_t a_handle);  // callee at 0x5f7140

std::int64_t SendReport_5f5350(Owner5f6f50* a_self, std::uint32_t a_code, const char* a_name, std::uint32_t a_number, const char* a_text);  // compared: 0x5f5350

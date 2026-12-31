// Source exposure: mixed (the executable's run-time type information and strings; community declarations and CrashLogger PDB names through skyrim/interface/GFxValue_918c30.h, unmapped/support/BNETRequester_5f8e60.h and unmapped/support/FreeFunction_5f4380.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing over the script value of skyrim/interface/GFxValue_918c30.h; Function5b2690 is the model, and Function5b2820, Function5b29b0 and Function5b2b40 repeat its body for other requests.
// Adapted bodies: Function5b2820, Function5b29b0 and Function5b2b40, after Function5b2690 of this unit.
// GFxValue, GFxValue::kTypeMask, GFxValue::kString, GFxValue::kBoolean, GFxValue::GetString, GFxValue::GetMember, GFxValue::SetMember, GFxValue::_type, GFxValue::_value, GFxValue::ValueUnion, boolean: from skyrim/interface/GFxValue_918c30.h, labelled there
// BNETRequester, BNETRequester::instance_32049c0: from unmapped/support/BNETRequester_5f8e60.h, labelled there
// Function5f4380, Manager_5f4380, Platform_5f4380, PlatformMethod_5f4380, RequestData_5f4380, AuthCallback_5f4380: from unmapped/support/FreeFunction_5f4380.h, labelled there
// Platform5b2690, Platform5b2690::Function1254e20, Platform5b2690::Function1254f60, Platform5b2690::Function12550a0, Platform5b2690::Function12551e0: GUESS(low)
// a_request, a_callback, a_data, contentId, syncing, g_string18eee40, g_string18f4810, g_string18f4828: GUESS(low)
// Function5b2690, Function5b2820, Function5b29b0, Function5b2b40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "skyrim/interface/GFxValue_918c30.h"
#include "unmapped/support/BNETRequester_5f8e60.h"
#include "unmapped/support/FreeFunction_5f4380.h"

extern const char g_string18eee40[];  // external: 0x18eee40
extern const char g_string18f4810[];  // external: 0x18f4810
extern const char g_string18f4828[];  // external: 0x18f4828

// The online services, with the requests whose addresses are handed over here.
struct Platform5b2690 : Platform_5f4380
{
    std::int64_t Function1254e20(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x1254e20
    std::int64_t Function1254f60(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x1254f60
    std::int64_t Function12550a0(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x12550a0
    std::int64_t Function12551e0(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x12551e0
};

void Function5b2690(GFxValue& a_data);  // compared: 0x5b2690
void Function5b2820(GFxValue& a_data);  // compared: 0x5b2820
void Function5b29b0(GFxValue& a_data);  // compared: 0x5b29b0
void Function5b2b40(GFxValue& a_data);  // compared: 0x5b2b40

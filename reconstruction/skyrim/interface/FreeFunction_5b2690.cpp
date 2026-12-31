// Source exposure: mixed (the executable's run-time type information and strings; community declarations and CrashLogger PDB names through skyrim/interface/GFxValue_918c30.h, unmapped/support/BNETRequester_5f8e60.h and unmapped/support/FreeFunction_5f4380.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing over the script value of skyrim/interface/GFxValue_918c30.h; Function5b2690 is the model, and Function5b2820, Function5b29b0 and Function5b2b40 repeat its body for other requests.
// Adapted bodies: Function5b2820, Function5b29b0 and Function5b2b40, after Function5b2690 of this unit.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b2690 Function5b2690
// CI hash: 0x5b2690 ?Function5b2690@@YAXAEAVGFxValue@@@Z
// 0x5b2820 Function5b2820
// CI hash: 0x5b2820 ?Function5b2820@@YAXAEAVGFxValue@@@Z
// 0x5b29b0 Function5b29b0
// CI hash: 0x5b29b0 ?Function5b29b0@@YAXAEAVGFxValue@@@Z
// 0x5b2b40 Function5b2b40
// CI hash: 0x5b2b40 ?Function5b2b40@@YAXAEAVGFxValue@@@Z
#include "FreeFunction_5b2690.h"

// guess: sends request 1 for the content whose id a_data holds, unless a_data says under g_string18f4810 that such a request is already on its way; that mark is set first.
void Function5b2690(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember(g_string18eee40, &contentId);
    a_data.GetMember(g_string18f4810, &syncing);
    if ((contentId._type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing._type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing._value.boolean)) {
        a_data.SetMember(g_string18f4810, GFxValue(true));
        Function5f4380(reinterpret_cast<Manager_5f4380*>(BNETRequester::instance_32049c0), 1, contentId.GetString(),
            static_cast<PlatformMethod_5f4380>(&Platform5b2690::Function1254e20));
    }
}

// guess: sends request 2 for the content whose id a_data holds, unless a_data says under g_string18f4810 that such a request is already on its way; that mark is set first.
void Function5b2820(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember(g_string18eee40, &contentId);
    a_data.GetMember(g_string18f4810, &syncing);
    if ((contentId._type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing._type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing._value.boolean)) {
        a_data.SetMember(g_string18f4810, GFxValue(true));
        Function5f4380(reinterpret_cast<Manager_5f4380*>(BNETRequester::instance_32049c0), 2, contentId.GetString(),
            static_cast<PlatformMethod_5f4380>(&Platform5b2690::Function1254f60));
    }
}

// guess: sends request 3 for the content whose id a_data holds, unless a_data says under g_string18f4828 that such a request is already on its way; that mark is set first.
void Function5b29b0(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember(g_string18eee40, &contentId);
    a_data.GetMember(g_string18f4828, &syncing);
    if ((contentId._type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing._type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing._value.boolean)) {
        a_data.SetMember(g_string18f4828, GFxValue(true));
        Function5f4380(reinterpret_cast<Manager_5f4380*>(BNETRequester::instance_32049c0), 3, contentId.GetString(),
            static_cast<PlatformMethod_5f4380>(&Platform5b2690::Function12550a0));
    }
}

// guess: sends request 4 for the content whose id a_data holds, unless a_data says under g_string18f4828 that such a request is already on its way; that mark is set first.
void Function5b2b40(GFxValue& a_data)
{
    GFxValue contentId;
    GFxValue syncing;
    a_data.GetMember(g_string18eee40, &contentId);
    a_data.GetMember(g_string18f4828, &syncing);
    if ((contentId._type & GFxValue::kTypeMask) == GFxValue::kString &&
        !((syncing._type & GFxValue::kTypeMask) == GFxValue::kBoolean && syncing._value.boolean)) {
        a_data.SetMember(g_string18f4828, GFxValue(true));
        Function5f4380(reinterpret_cast<Manager_5f4380*>(BNETRequester::instance_32049c0), 4, contentId.GetString(),
            static_cast<PlatformMethod_5f4380>(&Platform5b2690::Function12551e0));
    }
}

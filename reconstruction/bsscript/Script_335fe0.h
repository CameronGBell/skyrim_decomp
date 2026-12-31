// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24, existing tree declarations, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5; the Fallout 4 and Fallout 3 and New Vegas siblings; a sibling symbol map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations and inline helpers for the callback.
// Adapted bodies: none known. The origin check reports IsKindOf as similar to the sibling body cited below (CC0-1.0); the helper was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 (resembles IsKindOf; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiIntegerExtraData, BSXFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegerExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unsigned here for flag extraction. NG declares a signed integer.
// BSXFlags::GetAddon: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); accessor name used in the sibling condition callback.
// IsKindOf: GUESS(low); follows the tree spelling for runtime type ancestry.
// kAddonShift, a_type, a_object, rtti, DynamicCast, g_31dfb70, Script_tls_0x600, NiIntegerExtraData::unk08, g_bsxFlagsName3327878, NiRTTI_BSXFlags3327868, g_fmt18379f0: GUESS(low)
// Script, Script::CanHaveFlamesConditionFunction: STANDIN SYMBOLS(tesv-2013-map)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:31742 resembles DynamicCast (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "gamebryo/nimain/NiAVObject_10021b0.h"
#include "skyrim_shared/refs/TESObjectREFR_2df5b0.h"

class NiIntegerExtraData : public NiExtraData
{
public:
    std::uint8_t unk08[16];
    std::uint32_t value;
};

class BSXFlags : public NiIntegerExtraData
{
public:
    bool GetAddon() const
    {
        constexpr unsigned kAddonShift = 4;
        return ((value >> kAddonShift) & 1u) != 0;
    }
};

static_assert(offsetof(NiIntegerExtraData, value) == 0x18, "");

extern const BSFixedString g_bsxFlagsName3327878;
extern const NiRTTI NiRTTI_BSXFlags3327868;
extern const char g_fmt18379f0[];

// Whether the object's type is the given type or derives from it.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI)
    {
        if (rtti == a_type)
        {
            return true;
        }
    }
    return false;
}

// The object as the given type, or null when there is no object or it is of another type.
inline NiObject* DynamicCast(const NiRTTI* a_type, NiObject* a_object)
{
    if (!a_object)
    {
        return nullptr;
    }
    return IsKindOf(a_type, a_object) ? a_object : nullptr;
}

// The holder of the script condition callbacks.
class Script
{
public:
    static bool CanHaveFlamesConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;

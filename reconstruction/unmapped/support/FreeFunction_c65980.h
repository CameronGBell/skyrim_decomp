// Source exposure: mixed (pinned image, community and sibling declarations through hkDataWorldNative_c64120.h, CrashLogger names seen in merged stream units).
// Code origin: original reconstruction from the pinned image following the call sites in bshavok/hkDataArrayNative_c64f90.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// NativeVariant, hkDataWorldNative, hkDataObjectNative, WarningStream_c657a0, ClassInfo_c657a0: from FreeFunction_c657a0.h and its includes, labelled there
// World_c65980, ClassEntry_c65980: GUESS(low) STANDIN
// WrapNative, FindClass, type, a_item, a_world, entry, g_text1a18ce0, g_text1a18cf8, g_text1a18d08, kWarningId, kLine, buffer, stream: GUESS(low)
#pragma once

#include "FreeFunction_c657a0.h"

struct ClassEntry_c65980 : public hkDataClassImpl
{
    const ClassInfo_c657a0* type;  // 10
};

// Extend the partial world declaration through its class lookup slot.
class World_c65980 : public hkDataWorldNative
{
public:
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual const ClassEntry_c65980* FindClass(const char*) const;
};

extern const char g_text1a18ce0[];
extern const char g_text1a18cf8[];
extern const char g_text1a18d08[];

hkDataObjectNative* WrapNative(NativeVariant& a_item, const World_c65980* a_world);

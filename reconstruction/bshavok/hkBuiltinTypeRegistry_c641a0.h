// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTypeInfoRegistry, hkBuiltinTypeRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, GetTypeInfoRegistry, GetClassNameRegistry, g_builtinTypeRegistry: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkBuiltinTypeRegistry (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkTypeInfoRegistry;

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual hkTypeInfoRegistry* GetTypeInfoRegistry();
    virtual hkReferencedObject* GetClassNameRegistry();
};

extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

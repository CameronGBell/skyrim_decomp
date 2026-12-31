// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTypeInfoRegistry, hkVtableClassRegistry, hkBuiltinTypeRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// GetName, GetObjectSize, Unk01, Unk02, Unk03, FinishLoadedObject, GetClassFromVirtualInstance, GetLoadedObjectRegistry, Unk04, GetVtableClassRegistry, g_builtinTypeRegistry, MemCpy: GUESS(low); offsets and sizes are from the listing
// hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkTypeInfoRegistry (hkSingleton<...>); hkVtableClassRegistry (hkSingleton<...>); hkBuiltinTypeRegistry (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ace3f0.h"
#include "hkpCdBody_b3fce0.h"

class hkClass
{
public:
    const char*  GetName() const;        // callee at 0xab16c0
    std::int32_t GetObjectSize() const;  // callee at 0xab1cb0
};

class hkTypeInfoRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const void* FinishLoadedObject(void* a_object, const char* a_typeName) const;
};

class hkVtableClassRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClassFromVirtualInstance(const void* a_object) const;
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                   Unk01();
    virtual void                   Unk02();
    virtual hkTypeInfoRegistry*    GetLoadedObjectRegistry();
    virtual void                   Unk04();
    virtual hkVtableClassRegistry* GetVtableClassRegistry();
};

extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

void MemCpy(void* a_to, const void* a_from, std::int32_t a_numBytes);  // callee at 0xaa5f70

// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBuiltinTypeRegistry, hkDataWorldNative: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, GetClassNameRegistry, GetVtableClassRegistry, g_builtinTypeRegistry, _ptr, classNameRegistry, vtableClassRegistry, classes, unk38, unk40, isVtableNeeded, table, count, mask, unk10: GUESS(low); offsets and sizes are from the listing
// NoInit, PointerMap, RegistryPtr: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkBuiltinTypeRegistry (hkSingleton<...>); hkDataWorldNative (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct NoInit
{
};

class PointerMap
{
public:
    explicit PointerMap(NoInit a_unk1);  // callee at 0xab5560

    void*        table;       // 00
    std::int32_t count;       // 08
    std::int32_t mask;        // 0C
    std::uint8_t unk10[0x8];  // 10
};

class hkBuiltinTypeRegistry : public hkReferencedObject
{
public:
    virtual void                Unk01();
    virtual void                Unk02();
    virtual void                Unk03();
    virtual hkReferencedObject* GetClassNameRegistry();
    virtual hkReferencedObject* GetVtableClassRegistry();
};

extern hkBuiltinTypeRegistry* g_builtinTypeRegistry;

// A counted pointer to one of the registries.
struct RegistryPtr
{
    RegistryPtr() : _ptr(nullptr) {}
    RegistryPtr& operator=(hkReferencedObject* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_object;
        return *this;
    }

    hkReferencedObject* _ptr;  // 0
};

class hkDataWorldNative : public hkReferencedObject
{
public:
    explicit hkDataWorldNative(hkBool a_isVtableNeeded);
    virtual ~hkDataWorldNative();

    RegistryPtr classNameRegistry;    // 10
    RegistryPtr vtableClassRegistry;  // 18
    PointerMap  classes;              // 20
    void*       unk38;                // 38
    void*       unk40;                // 40
    hkBool      isVtableNeeded;       // 48
};

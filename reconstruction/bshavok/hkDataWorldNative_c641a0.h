// Source exposure: mixed (the pinned image listing and its run-time type information; through hkBuiltinTypeRegistry_c641a0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClassNameRegistry, hkTypeInfoRegistry, hkDataWorldNative: EXE_RTTI STANDIN; only what these functions need is declared
// GetName, impl, GetObjectSize, Unk01, Unk02, Unk03, GetClassByName, hkTypeInfo, FinishLoadedObject, Unk04, Unk05, Unk06, GetTypeInfo, ClearMemory, NativeObject, Wrap, object, objectClass, NewObject, classNameRegistry: GUESS(low); offsets and sizes are from the listing
// hkDataClass, hkClass: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkTypeInfoRegistry (hkSingleton<...>); hkDataWorldNative (hkDataWorld)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBuiltinTypeRegistry_c641a0.h"

// An object of a class that is only known while the program runs.
class hkDataClass
{
public:
    const char* GetName() const;  // callee at 0xc5b400

    void* impl;  // 0
};

class hkClass
{
public:
    std::int32_t GetObjectSize() const;  // callee at 0xab1cb0
};

class hkClassNameRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClassByName(const char* a_name) const;
};

class hkTypeInfo
{
public:
    void FinishLoadedObject(void* a_object, std::int32_t a_unk2) const;  // callee at 0xc01350
};

class hkTypeInfoRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual const hkTypeInfo* GetTypeInfo(const char* a_name) const;
};

void ClearMemory(void* a_memory, std::int32_t a_value, std::int32_t a_numBytes);  // callee at 0xaa5f90

class hkDataWorldNative;

// Some memory, with the class of the object in it.
struct NativeObject
{
    void* Wrap(hkDataWorldNative* a_world) const;  // callee at 0xc65980

    void*          object;       // 0
    const hkClass* objectClass;  // 8
};

class hkDataWorldNative : public hkReferencedObject
{
public:
    void* NewObject(const hkDataClass& a_class);

    hkClassNameRegistry* classNameRegistry;  // 10
};

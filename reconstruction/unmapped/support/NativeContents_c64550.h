// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldNative, hkReferencedObject, hkBool, hkClass: declared and labelled in the included headers
// NativeContents, SetContents, NativeNameRegistry, NativeVtableRegistry, GetClassByName, GetClassFromVirtualInstance, GetName, HasVtable, resolved, polymorphic, a_result, a_object, a_class, a_name, Unk01, Unk02, Unk03, classes, vtables: GUESS(low) STANDIN; resolve class names through the two registries
#pragma once

#include "../../bshavok/hkDataWorldNative_c64120.h"

const char* GetName(const hkClass* a_class);  // callee at 0xab16c0
const hkBool& HasVtable(const hkClass* a_class, hkBool& a_result);  // callee at 0xab1cd0

class NativeNameRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClassByName(const char* a_name) const;
};

class NativeVtableRegistry : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkClass* GetClassFromVirtualInstance(const void* a_object) const;
};

class NativeContents : public hkDataWorldNative
{
public:
    void SetContents(const void* a_object, const hkClass* a_class);
};

// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image. Member dispatch follows this project's hkDataArrayNative_c64f90.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// NativeMember, GetObject, MemberAccess, a_object, a_handle, a_index, GetMember, GetAddress, GetPointer, GetVariant, data, descriptor, access, member, item, type, kPointer, kStruct, kVariant: GUESS(low) STANDIN; a member accessor applied to the native object and its class
// hkDataObjectNative, hkClassMember, hkClass, NativeVariant, ResolveNative, WrapNative: declared and labelled in the included headers
#pragma once

#include "../../bshavok/hkDataArrayNative_c64f90.h"
#include "../../bshavok/hkClass_af18b0.h"

struct MemberAccess
{
    MemberAccess(const NativeVariant& a_object, const hkClassMember* a_handle);  // callee at 0xab0160
    const hkClassMember* GetMember() const;  // callee at 0xab01d0
    const void* GetAddress() const;  // callee at 0xab01f0
    const void* const* GetPointer(int a_index) const;  // callee at 0xab0200
    const NativeVariant* GetVariant(int a_index) const;  // callee at 0xab03f0

    const void* data;                  // 00
    const hkClassMember* descriptor;    // 08
};

class NativeMember : public hkDataObjectNative
{
public:
    void* GetObject(const hkClassMember* a_handle) const;
};

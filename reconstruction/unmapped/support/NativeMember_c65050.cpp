// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image. Member dispatch follows this project's hkDataArrayNative_c64f90.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc65050 NativeMember::GetObject
// CI hash: 0xc65050 ?GetObject@NativeMember@@QEBAPEAXPEBVhkClassMember@@@Z
#include "NativeMember_c65050.h"

// Resolve a reflected member and wrap it only when both the address and class are known.
void* NativeMember::GetObject(const hkClassMember* a_handle) const
{
    enum { kPointer = 0x14, kStruct = 0x19, kVariant = 0x1C };
    MemberAccess access(object, a_handle);
    const auto* member = access.GetMember();
    NativeVariant item = { nullptr, nullptr };
    const int type = member->type;
    switch (type) {
    case kPointer:
        item = ResolveNative(member->GetStructClass(), *access.GetPointer(0), world->GetVtableClassRegistry(), world->GetClassNameRegistry());
        break;
    case kStruct:
        item = ResolveNative(member->GetStructClass(), access.GetAddress(), world->GetVtableClassRegistry(), world->GetClassNameRegistry());
        break;
    case kVariant:
        item = *access.GetVariant(0);
        break;
    }
    if (item.object && item.type) {
        return WrapNative(item, world);
    }
    return nullptr;
}

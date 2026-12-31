// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcb070 hkClassMembers (startup)
// CI hash: 0xcb070 ??__EhkClassMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cb070.h"

hkClassMember hkClassMembers[] = {
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberParent, &hkClassClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberObjectSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberNumImplementedInterfaces, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x14, nullptr },
    { kMemberDeclaredEnums, &hkClassEnumClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberDeclaredMembers, &hkClassMemberClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberDefaults, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x38, nullptr },
    { kMemberAttributes, &hkCustomAttributesClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, 0x40, nullptr },
    { kMemberFlags, nullptr, hkClassFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberDescribedVersion, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4C, nullptr },
};

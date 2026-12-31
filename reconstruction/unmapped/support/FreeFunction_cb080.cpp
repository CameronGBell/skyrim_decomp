// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcb080 hkClassEnumMembers (startup)
// CI hash: 0xcb080 ??__EhkClassEnumMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cb080.h"

hkClassMember hkClassEnumMembers[] = {
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberItems, &hkClassEnumItemClass, nullptr, hkClassMember::TYPE_SIMPLEARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberAttributes, &hkCustomAttributesClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, 0x18, nullptr },
    { kMemberFlags, nullptr, hkClassEnumFlagValuesEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

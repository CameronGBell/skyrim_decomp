// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc490 hkUiAttributeMembers (startup)
// CI hash: 0xcc490 ??__EhkUiAttributeMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc490.h"

hkClassMember hkUiAttributeMembers[] = {
    { kMemberVisible, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberHideInModeler, nullptr, hkUiAttributeHideInModelerEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x1, nullptr },
    { kMemberLabel, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberGroup, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberHideBaseClassMembers, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberEndGroup, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberEndGroup2, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x21, nullptr },
    { kMemberAdvanced, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x22, nullptr },
};

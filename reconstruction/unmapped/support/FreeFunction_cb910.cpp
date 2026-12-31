// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcb910 hkGizmoAttributeMembers (startup)
// CI hash: 0xcb910 ??__EhkGizmoAttributeMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cb910.h"

hkClassMember hkGizmoAttributeMembers[] = {
    { kMemberVisible, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberLabel, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberType, nullptr, hkGizmoAttributeGizmoTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
};

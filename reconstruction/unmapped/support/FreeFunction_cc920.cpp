// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc920 hkbHandIkModifierMembers (startup)
// CI hash: 0xcc920 ??__EhkbHandIkModifierMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc920.h"

hkClassMember hkbHandIkModifierMembers[] = {
    { kMemberHands, &hkbHandIkModifierHandClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x50, nullptr },
    { kMemberFadeInOutCurve, nullptr, hkbHandIkModifierBlendCurveEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x60, &hkbHandIkModifierFadeInOutCurveAttributes },
    { kMemberInternalHandData, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x68, nullptr },
};

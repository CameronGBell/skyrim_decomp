// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc900 hkbEvaluateHandleModifierMembers (startup)
// CI hash: 0xcc900 ??__EhkbEvaluateHandleModifierMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc900.h"

hkClassMember hkbEvaluateHandleModifierMembers[] = {
    { kMemberHandle, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x50, &hkbEvaluateHandleModifierHandleAttributes },
    { kMemberHandlePositionOut, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x60, &hkbEvaluateHandleModifierHandlePositionOutAttributes },
    { kMemberHandleRotationOut, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x70, &hkbEvaluateHandleModifierHandleRotationOutAttributes },
    { kMemberIsValidOut, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x80, &hkbEvaluateHandleModifierIsValidOutAttributes },
    { kMemberExtrapolationTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x84, &hkbEvaluateHandleModifierExtrapolationTimeStepAttributes },
    { kMemberHandleChangeSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x88, &hkbEvaluateHandleModifierHandleChangeSpeedAttributes },
    { kMemberHandleChangeMode, nullptr, hkbEvaluateHandleModifierHandleChangeModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x8C, &hkbEvaluateHandleModifierHandleChangeModeAttributes },
    { kMemberOldHandle, &hkbHandleClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x90, nullptr },
    { kMemberOldHandlePosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xC0, nullptr },
    { kMemberOldHandleRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD0, nullptr },
    { kMemberTimeSinceLastModify, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE0, nullptr },
    { kMemberSmoothlyChangingHandles, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE4, nullptr },
};

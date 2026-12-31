// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc960 hkbSenseHandleModifierMembers (startup)
// CI hash: 0xcc960 ??__EhkbSenseHandleModifierMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc960.h"

hkClassMember hkbSenseHandleModifierMembers[] = {
    { kMemberHandle, &hkbHandleClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x50, nullptr },
    { kMemberSensorLocalOffset, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x80, &hkbSenseHandleModifierSensorLocalOffsetAttributes },
    { kMemberRanges, &hkbSenseHandleModifierRangeClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x90, &hkbSenseHandleModifierRangesAttributes },
    { kMemberHandleOut, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0xA0, &hkbSenseHandleModifierHandleOutAttributes },
    { kMemberHandleIn, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0xA8, &hkbSenseHandleModifierHandleInAttributes },
    { kMemberLocalFrameName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB0, &hkbSenseHandleModifierLocalFrameNameAttributes },
    { kMemberSensorLocalFrameName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB8, &hkbSenseHandleModifierSensorLocalFrameNameAttributes },
    { kMemberMinDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC0, &hkbSenseHandleModifierMinDistanceAttributes },
    { kMemberMaxDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC4, &hkbSenseHandleModifierMaxDistanceAttributes },
    { kMemberDistanceOut, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC8, &hkbSenseHandleModifierDistanceOutAttributes },
    { kMemberCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xCC, &hkbSenseHandleModifierCollisionFilterInfoAttributes },
    { kMemberSensorRagdollBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD0, &hkbSenseHandleModifierSensorRagdollBoneIndexAttributes },
    { kMemberSensorAnimationBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD2, &hkbSenseHandleModifierSensorAnimationBoneIndexAttributes },
    { kMemberSensingMode, nullptr, hkbSenseHandleModifierSensingModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0xD4, &hkbSenseHandleModifierSensingModeAttributes },
    { kMemberExtrapolateSensorPosition, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD5, &hkbSenseHandleModifierExtrapolateSensorPositionAttributes },
    { kMemberKeepFirstSensedHandle, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD6, &hkbSenseHandleModifierKeepFirstSensedHandleAttributes },
    { kMemberFoundHandleOut, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD7, &hkbSenseHandleModifierFoundHandleOutAttributes },
    { kMemberTimeSinceLastModify, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD8, nullptr },
    { kMemberRangeIndexForEventToSendNextUpdate, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xDC, nullptr },
};

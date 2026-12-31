// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc930 hkbPoseMatchingGeneratorMembers (startup)
// CI hash: 0xcc930 ??__EhkbPoseMatchingGeneratorMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc930.h"

hkClassMember hkbPoseMatchingGeneratorMembers[] = {
    { kMemberWorldFromModelRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xA0, &hkbPoseMatchingGeneratorWorldFromModelRotationAttributes },
    { kMemberBlendSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB0, &hkbPoseMatchingGeneratorBlendSpeedAttributes },
    { kMemberMinSpeedToSwitch, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB4, &hkbPoseMatchingGeneratorMinSpeedToSwitchAttributes },
    { kMemberMinSwitchTimeNoError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB8, &hkbPoseMatchingGeneratorMinSwitchTimeNoErrorAttributes },
    { kMemberMinSwitchTimeFullError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xBC, &hkbPoseMatchingGeneratorMinSwitchTimeFullErrorAttributes },
    { kMemberStartPlayingEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC0, &hkbPoseMatchingGeneratorStartPlayingEventIdAttributes },
    { kMemberStartMatchingEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC4, &hkbPoseMatchingGeneratorStartMatchingEventIdAttributes },
    { kMemberRootBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC8, &hkbPoseMatchingGeneratorRootBoneIndexAttributes },
    { kMemberOtherBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xCA, &hkbPoseMatchingGeneratorOtherBoneIndexAttributes },
    { kMemberAnotherBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xCC, &hkbPoseMatchingGeneratorAnotherBoneIndexAttributes },
    { kMemberPelvisIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xCE, &hkbPoseMatchingGeneratorPelvisIndexAttributes },
    { kMemberMode, nullptr, hkbPoseMatchingGeneratorModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0xD0, &hkbPoseMatchingGeneratorModeAttributes },
    { kMemberCurrentMatch, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD4, nullptr },
    { kMemberBestMatch, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD8, nullptr },
    { kMemberTimeSinceBetterMatch, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xDC, nullptr },
    { kMemberError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE0, nullptr },
    { kMemberResetCurrentMatchLocalTime, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE4, nullptr },
    { kMemberPoseMatchingUtility, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE8, nullptr },
};

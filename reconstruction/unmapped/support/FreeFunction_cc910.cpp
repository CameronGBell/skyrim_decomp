// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc910 hkbFootIkModifierMembers (startup)
// CI hash: 0xcc910 ??__EhkbFootIkModifierMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc910.h"

hkClassMember hkbFootIkModifierMembers[] = {
    { kMemberGains, &hkbFootIkGainsClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, &hkbFootIkModifierGainsAttributes },
    { kMemberLegs, &hkbFootIkModifierLegClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x80, &hkbFootIkModifierLegsAttributes },
    { kMemberRaycastDistanceUp, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x90, &hkbFootIkModifierRaycastDistanceUpAttributes },
    { kMemberRaycastDistanceDown, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x94, &hkbFootIkModifierRaycastDistanceDownAttributes },
    { kMemberOriginalGroundHeightMS, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x98, &hkbFootIkModifierOriginalGroundHeightMSAttributes },
    { kMemberErrorOut, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x9C, &hkbFootIkModifierErrorOutAttributes },
    { kMemberErrorOutTranslation, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xA0, &hkbFootIkModifierErrorOutTranslationAttributes },
    { kMemberAlignWithGroundRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB0, &hkbFootIkModifierAlignWithGroundRotationAttributes },
    { kMemberVerticalOffset, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC0, &hkbFootIkModifierVerticalOffsetAttributes },
    { kMemberCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC4, &hkbFootIkModifierCollisionFilterInfoAttributes },
    { kMemberForwardAlignFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC8, &hkbFootIkModifierForwardAlignFractionAttributes },
    { kMemberSidewaysAlignFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xCC, &hkbFootIkModifierSidewaysAlignFractionAttributes },
    { kMemberSidewaysSampleWidth, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD0, &hkbFootIkModifierSidewaysSampleWidthAttributes },
    { kMemberUseTrackData, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD4, &hkbFootIkModifierUseTrackDataAttributes },
    { kMemberLockFeetWhenPlanted, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD5, &hkbFootIkModifierLockFeetWhenPlantedAttributes },
    { kMemberUseCharacterUpVector, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD6, &hkbFootIkModifierUseCharacterUpVectorAttributes },
    { kMemberAlignMode, nullptr, hkbFootIkModifierAlignModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0xD7, &hkbFootIkModifierAlignModeAttributes },
    { kMemberInternalLegData, &hkbFootIkModifierInternalLegDataClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::SERIALIZE_IGNORED, 0xD8, nullptr },
    { kMemberPrevIsFootIkEnabled, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE8, nullptr },
    { kMemberIsSetUp, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xEC, nullptr },
    { kMemberIsGroundPositionValid, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xED, nullptr },
    { kMemberTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF0, nullptr },
};

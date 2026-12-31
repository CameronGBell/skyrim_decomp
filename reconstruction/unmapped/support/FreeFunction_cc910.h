// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, FlagValues and their enumerators: OBSERVED; the game describes both enums of hkClassMember by name
// hkbFootIkModifierMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkbFootIkModifierAlignModeEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkbFootIkGainsClass, hkbFootIkModifierInternalLegDataClass, hkbFootIkModifierLegClass: GUESS(medium); the game names the class, the suffix is a guess
// hkbFootIkModifierAlignModeAttributes, hkbFootIkModifierAlignWithGroundRotationAttributes, hkbFootIkModifierCollisionFilterInfoAttributes, hkbFootIkModifierErrorOutAttributes, hkbFootIkModifierErrorOutTranslationAttributes, hkbFootIkModifierForwardAlignFractionAttributes, hkbFootIkModifierGainsAttributes, hkbFootIkModifierLegsAttributes, hkbFootIkModifierLockFeetWhenPlantedAttributes, hkbFootIkModifierOriginalGroundHeightMSAttributes, hkbFootIkModifierRaycastDistanceDownAttributes, hkbFootIkModifierRaycastDistanceUpAttributes, hkbFootIkModifierSidewaysAlignFractionAttributes, hkbFootIkModifierSidewaysSampleWidthAttributes, hkbFootIkModifierUseCharacterUpVectorAttributes, hkbFootIkModifierUseTrackDataAttributes, hkbFootIkModifierVerticalOffsetAttributes, Functioncc910: GUESS(low); named after the class and member they describe
// kMemberAlignMode, kMemberAlignWithGroundRotation, kMemberCollisionFilterInfo, kMemberErrorOut, kMemberErrorOutTranslation, kMemberForwardAlignFraction, kMemberGains, kMemberInternalLegData, kMemberIsGroundPositionValid, kMemberIsSetUp, kMemberLegs, kMemberLockFeetWhenPlanted, kMemberOriginalGroundHeightMS, kMemberPrevIsFootIkEnabled, kMemberRaycastDistanceDown, kMemberRaycastDistanceUp, kMemberSidewaysAlignFraction, kMemberSidewaysSampleWidth, kMemberTimeStep, kMemberUseCharacterUpVector, kMemberUseTrackData, kMemberVerticalOffset: GUESS(low); the texts that name the members, called after what they say
#pragma once

#include <cstdint>

struct hkClass;
struct hkClassEnum;
struct hkCustomAttributes;

struct hkClassMember
{
    enum Type : std::uint8_t
    {
        TYPE_VOID = 0,
        TYPE_BOOL = 1,
        TYPE_CHAR = 2,
        TYPE_INT8 = 3,
        TYPE_UINT8 = 4,
        TYPE_INT16 = 5,
        TYPE_UINT16 = 6,
        TYPE_INT32 = 7,
        TYPE_UINT32 = 8,
        TYPE_INT64 = 9,
        TYPE_UINT64 = 10,
        TYPE_REAL = 11,
        TYPE_VECTOR4 = 12,
        TYPE_QUATERNION = 13,
        TYPE_MATRIX3 = 14,
        TYPE_ROTATION = 15,
        TYPE_QSTRANSFORM = 16,
        TYPE_MATRIX4 = 17,
        TYPE_TRANSFORM = 18,
        TYPE_ZERO = 19,
        TYPE_POINTER = 20,
        TYPE_FUNCTIONPOINTER = 21,
        TYPE_ARRAY = 22,
        TYPE_INPLACEARRAY = 23,
        TYPE_ENUM = 24,
        TYPE_STRUCT = 25,
        TYPE_SIMPLEARRAY = 26,
        TYPE_HOMOGENEOUSARRAY = 27,
        TYPE_VARIANT = 28,
        TYPE_CSTRING = 29,
        TYPE_ULONG = 30,
        TYPE_FLAGS = 31,
        TYPE_HALF = 32,
        TYPE_STRINGPTR = 33,
        TYPE_RELARRAY = 34,
        TYPE_MAX = 35,
    };

    enum FlagValues : std::uint16_t
    {
        FLAGS_NONE = 0x0,
        ALIGN_8 = 0x80,
        ALIGN_16 = 0x100,
        NOT_OWNED = 0x200,
        SERIALIZE_IGNORED = 0x400,
    };

    const char* m_name;
    const hkClass* m_class;
    const hkClassEnum* m_enum;
    std::uint8_t m_type;
    std::uint8_t m_subtype;
    std::int16_t m_cArraySize;
    std::uint16_t m_flags;
    std::uint16_t m_offset;
    const hkCustomAttributes* m_attributes;
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

void Functioncc910();

extern const char kMemberAlignMode[];  // data at 0x19d6f50
extern const char kMemberAlignWithGroundRotation[];  // data at 0x19dba70
extern const char kMemberCollisionFilterInfo[];  // data at 0x19d97e0
extern const char kMemberErrorOut[];  // data at 0x19d6f30
extern const char kMemberErrorOutTranslation[];  // data at 0x19dba18
extern const char kMemberForwardAlignFraction[];  // data at 0x19d7b38
extern const char kMemberGains[];  // data at 0x19d6990
extern const char kMemberInternalLegData[];  // data at 0x19e06a0
extern const char kMemberIsGroundPositionValid[];  // data at 0x19e06d0
extern const char kMemberIsSetUp[];  // data at 0x19e06c8
extern const char kMemberLegs[];  // data at 0x19d79f0
extern const char kMemberLockFeetWhenPlanted[];  // data at 0x19d7c18
extern const char kMemberOriginalGroundHeightMS[];  // data at 0x19d7a28
extern const char kMemberPrevIsFootIkEnabled[];  // data at 0x19e06b0
extern const char kMemberRaycastDistanceDown[];  // data at 0x19d7a10
extern const char kMemberRaycastDistanceUp[];  // data at 0x19d79f8
extern const char kMemberSidewaysAlignFraction[];  // data at 0x19d7ba0
extern const char kMemberSidewaysSampleWidth[];  // data at 0x19d7bf0
extern const char kMemberTimeStep[];  // data at 0x19d6f60
extern const char kMemberUseCharacterUpVector[];  // data at 0x19d7c40
extern const char kMemberUseTrackData[];  // data at 0x19d6f40
extern const char kMemberVerticalOffset[];  // data at 0x19d7a68

extern hkClass hkbFootIkGainsClass;
extern hkClass hkbFootIkModifierInternalLegDataClass;
extern hkClass hkbFootIkModifierLegClass;
extern const hkClassEnum* hkbFootIkModifierAlignModeEnum;
extern const hkCustomAttributes hkbFootIkModifierAlignModeAttributes;
extern const hkCustomAttributes hkbFootIkModifierAlignWithGroundRotationAttributes;
extern const hkCustomAttributes hkbFootIkModifierCollisionFilterInfoAttributes;
extern const hkCustomAttributes hkbFootIkModifierErrorOutAttributes;
extern const hkCustomAttributes hkbFootIkModifierErrorOutTranslationAttributes;
extern const hkCustomAttributes hkbFootIkModifierForwardAlignFractionAttributes;
extern const hkCustomAttributes hkbFootIkModifierGainsAttributes;
extern const hkCustomAttributes hkbFootIkModifierLegsAttributes;
extern const hkCustomAttributes hkbFootIkModifierLockFeetWhenPlantedAttributes;
extern const hkCustomAttributes hkbFootIkModifierOriginalGroundHeightMSAttributes;
extern const hkCustomAttributes hkbFootIkModifierRaycastDistanceDownAttributes;
extern const hkCustomAttributes hkbFootIkModifierRaycastDistanceUpAttributes;
extern const hkCustomAttributes hkbFootIkModifierSidewaysAlignFractionAttributes;
extern const hkCustomAttributes hkbFootIkModifierSidewaysSampleWidthAttributes;
extern const hkCustomAttributes hkbFootIkModifierUseCharacterUpVectorAttributes;
extern const hkCustomAttributes hkbFootIkModifierUseTrackDataAttributes;
extern const hkCustomAttributes hkbFootIkModifierVerticalOffsetAttributes;

extern hkClassMember hkbFootIkModifierMembers[22];

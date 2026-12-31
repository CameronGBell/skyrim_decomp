// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, FlagValues and their enumerators: OBSERVED; the game describes both enums of hkClassMember by name
// hkbSenseHandleModifierMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkbSenseHandleModifierSensingModeEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkbHandleClass, hkbSenseHandleModifierRangeClass: GUESS(medium); the game names the class, the suffix is a guess
// hkbSenseHandleModifierCollisionFilterInfoAttributes, hkbSenseHandleModifierDistanceOutAttributes, hkbSenseHandleModifierExtrapolateSensorPositionAttributes, hkbSenseHandleModifierFoundHandleOutAttributes, hkbSenseHandleModifierHandleInAttributes, hkbSenseHandleModifierHandleOutAttributes, hkbSenseHandleModifierKeepFirstSensedHandleAttributes, hkbSenseHandleModifierLocalFrameNameAttributes, hkbSenseHandleModifierMaxDistanceAttributes, hkbSenseHandleModifierMinDistanceAttributes, hkbSenseHandleModifierRangesAttributes, hkbSenseHandleModifierSensingModeAttributes, hkbSenseHandleModifierSensorAnimationBoneIndexAttributes, hkbSenseHandleModifierSensorLocalFrameNameAttributes, hkbSenseHandleModifierSensorLocalOffsetAttributes, hkbSenseHandleModifierSensorRagdollBoneIndexAttributes, Functioncc960: GUESS(low); named after the class and member they describe
// kMemberCollisionFilterInfo, kMemberDistanceOut, kMemberExtrapolateSensorPosition, kMemberFoundHandleOut, kMemberHandle, kMemberHandleIn, kMemberHandleOut, kMemberKeepFirstSensedHandle, kMemberLocalFrameName, kMemberMaxDistance, kMemberMinDistance, kMemberRangeIndexForEventToSendNextUpdate, kMemberRanges, kMemberSensingMode, kMemberSensorAnimationBoneIndex, kMemberSensorLocalFrameName, kMemberSensorLocalOffset, kMemberSensorRagdollBoneIndex, kMemberTimeSinceLastModify: GUESS(low); the texts that name the members, called after what they say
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

void Functioncc960();

extern const char kMemberCollisionFilterInfo[];  // data at 0x19d97e0
extern const char kMemberDistanceOut[];  // data at 0x19d6530
extern const char kMemberExtrapolateSensorPosition[];  // data at 0x19e1d38
extern const char kMemberFoundHandleOut[];  // data at 0x19e1d70
extern const char kMemberHandle[];  // data at 0x19d906c
extern const char kMemberHandleIn[];  // data at 0x19d6460
extern const char kMemberHandleOut[];  // data at 0x19d9710
extern const char kMemberKeepFirstSensedHandle[];  // data at 0x19e1d58
extern const char kMemberLocalFrameName[];  // data at 0x19d9f08
extern const char kMemberMaxDistance[];  // data at 0x19d3350
extern const char kMemberMinDistance[];  // data at 0x19d3310
extern const char kMemberRangeIndexForEventToSendNextUpdate[];  // data at 0x19e1d80
extern const char kMemberRanges[];  // data at 0x19d6444
extern const char kMemberSensingMode[];  // data at 0x19d6598
extern const char kMemberSensorAnimationBoneIndex[];  // data at 0x19d6558
extern const char kMemberSensorLocalFrameName[];  // data at 0x19d6518
extern const char kMemberSensorLocalOffset[];  // data at 0x19d6408
extern const char kMemberSensorRagdollBoneIndex[];  // data at 0x19d6540
extern const char kMemberTimeSinceLastModify[];  // data at 0x19d9400

extern hkClass hkbHandleClass;
extern hkClass hkbSenseHandleModifierRangeClass;
extern const hkClassEnum* hkbSenseHandleModifierSensingModeEnum;
extern const hkCustomAttributes hkbSenseHandleModifierCollisionFilterInfoAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierDistanceOutAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierExtrapolateSensorPositionAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierFoundHandleOutAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierHandleInAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierHandleOutAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierKeepFirstSensedHandleAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierLocalFrameNameAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierMaxDistanceAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierMinDistanceAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierRangesAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierSensingModeAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierSensorAnimationBoneIndexAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierSensorLocalFrameNameAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierSensorLocalOffsetAttributes;
extern const hkCustomAttributes hkbSenseHandleModifierSensorRagdollBoneIndexAttributes;

extern hkClassMember hkbSenseHandleModifierMembers[19];

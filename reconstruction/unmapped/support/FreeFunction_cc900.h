// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, FlagValues and their enumerators: OBSERVED; the game describes both enums of hkClassMember by name
// hkbEvaluateHandleModifierMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkbEvaluateHandleModifierHandleChangeModeEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkbHandleClass: GUESS(medium); the game names the class, the suffix is a guess
// hkbEvaluateHandleModifierExtrapolationTimeStepAttributes, hkbEvaluateHandleModifierHandleAttributes, hkbEvaluateHandleModifierHandleChangeModeAttributes, hkbEvaluateHandleModifierHandleChangeSpeedAttributes, hkbEvaluateHandleModifierHandlePositionOutAttributes, hkbEvaluateHandleModifierHandleRotationOutAttributes, hkbEvaluateHandleModifierIsValidOutAttributes, Functioncc900: GUESS(low); named after the class and member they describe
// kMemberExtrapolationTimeStep, kMemberHandle, kMemberHandleChangeMode, kMemberHandleChangeSpeed, kMemberHandlePositionOut, kMemberHandleRotationOut, kMemberIsValidOut, kMemberOldHandle, kMemberOldHandlePosition, kMemberOldHandleRotation, kMemberSmoothlyChangingHandles, kMemberTimeSinceLastModify: GUESS(low); the texts that name the members, called after what they say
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

void Functioncc900();

extern const char kMemberExtrapolationTimeStep[];  // data at 0x19dc400
extern const char kMemberHandle[];  // data at 0x19d906c
extern const char kMemberHandleChangeMode[];  // data at 0x19d9108
extern const char kMemberHandleChangeSpeed[];  // data at 0x19d90f0
extern const char kMemberHandlePositionOut[];  // data at 0x19d9078
extern const char kMemberHandleRotationOut[];  // data at 0x19d9090
extern const char kMemberIsValidOut[];  // data at 0x19d90a8
extern const char kMemberOldHandle[];  // data at 0x19dffa0
extern const char kMemberOldHandlePosition[];  // data at 0x19dffb0
extern const char kMemberOldHandleRotation[];  // data at 0x19dffc8
extern const char kMemberSmoothlyChangingHandles[];  // data at 0x19dffe0
extern const char kMemberTimeSinceLastModify[];  // data at 0x19d9400

extern hkClass hkbHandleClass;
extern const hkClassEnum* hkbEvaluateHandleModifierHandleChangeModeEnum;
extern const hkCustomAttributes hkbEvaluateHandleModifierExtrapolationTimeStepAttributes;
extern const hkCustomAttributes hkbEvaluateHandleModifierHandleAttributes;
extern const hkCustomAttributes hkbEvaluateHandleModifierHandleChangeModeAttributes;
extern const hkCustomAttributes hkbEvaluateHandleModifierHandleChangeSpeedAttributes;
extern const hkCustomAttributes hkbEvaluateHandleModifierHandlePositionOutAttributes;
extern const hkCustomAttributes hkbEvaluateHandleModifierHandleRotationOutAttributes;
extern const hkCustomAttributes hkbEvaluateHandleModifierIsValidOutAttributes;

extern hkClassMember hkbEvaluateHandleModifierMembers[12];

// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, FlagValues and their enumerators: OBSERVED; the game describes both enums of hkClassMember by name
// hkbClipGeneratorMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkbClipGeneratorPlaybackModeEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkbClipTriggerArrayClass: GUESS(medium); the game names the class, the suffix is a guess
// hkbClipGeneratorAnimationBindingIndexAttributes, hkbClipGeneratorStartTimeAttributes, Functioncc8f0: GUESS(low); named after the class and member they describe
// kMemberAnimDatas, kMemberAnimationBindingIndex, kMemberAnimationControl, kMemberAnimationName, kMemberAtEnd, kMemberBinding, kMemberBufferSize, kMemberCropEndAmountLocalTime, kMemberCropStartAmountLocalTime, kMemberEchoBufferSize, kMemberEchos, kMemberEnforcedDuration, kMemberExtractedMotion, kMemberFlags, kMemberIgnoreStartTime, kMemberLocalTime, kMemberMapperData, kMemberMirroredAnimation, kMemberMode, kMemberOriginalTriggers, kMemberPingPongBackward, kMemberPlaybackSpeed, kMemberPreviousUserControlledTimeFraction, kMemberStartTime, kMemberTime, kMemberTriggers, kMemberUserControlledTimeFraction: GUESS(low); the texts that name the members, called after what they say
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

void Functioncc8f0();

extern const char kMemberAnimDatas[];  // data at 0x19de3c8
extern const char kMemberAnimationBindingIndex[];  // data at 0x19dc8e8
extern const char kMemberAnimationControl[];  // data at 0x19de3d8
extern const char kMemberAnimationName[];  // data at 0x19dc590
extern const char kMemberAtEnd[];  // data at 0x19dccb8
extern const char kMemberBinding[];  // data at 0x19de418
extern const char kMemberBufferSize[];  // data at 0x19dcc98
extern const char kMemberCropEndAmountLocalTime[];  // data at 0x19dc640
extern const char kMemberCropStartAmountLocalTime[];  // data at 0x19dc610
extern const char kMemberEchoBufferSize[];  // data at 0x19dcca8
extern const char kMemberEchos[];  // data at 0x19dcc60
extern const char kMemberEnforcedDuration[];  // data at 0x19dc6b8
extern const char kMemberExtractedMotion[];  // data at 0x19dcc40
extern const char kMemberFlags[];  // data at 0x19bd3dc
extern const char kMemberIgnoreStartTime[];  // data at 0x19dcd00
extern const char kMemberLocalTime[];  // data at 0x19d95b0
extern const char kMemberMapperData[];  // data at 0x19de408
extern const char kMemberMirroredAnimation[];  // data at 0x19de420
extern const char kMemberMode[];  // data at 0x19dca64
extern const char kMemberOriginalTriggers[];  // data at 0x19de3f0
extern const char kMemberPingPongBackward[];  // data at 0x19dce30
extern const char kMemberPlaybackSpeed[];  // data at 0x19dc6a8
extern const char kMemberPreviousUserControlledTimeFraction[];  // data at 0x19dcc70
extern const char kMemberStartTime[];  // data at 0x19dc678
extern const char kMemberTime[];  // data at 0x19dcc68
extern const char kMemberTriggers[];  // data at 0x19d9eb8
extern const char kMemberUserControlledTimeFraction[];  // data at 0x19dc720

extern hkClass hkbClipTriggerArrayClass;
extern const hkClassEnum* hkbClipGeneratorPlaybackModeEnum;
extern const hkCustomAttributes hkbClipGeneratorAnimationBindingIndexAttributes;
extern const hkCustomAttributes hkbClipGeneratorStartTimeAttributes;

extern hkClassMember hkbClipGeneratorMembers[27];

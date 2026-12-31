// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, FlagValues and their enumerators: OBSERVED; the game describes both enums of hkClassMember by name
// hkClassMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkClassFlagValuesEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkClassClass, hkClassEnumClass, hkClassMemberClass, hkCustomAttributesClass: GUESS(medium); the game names the class, the suffix is a guess
// kMemberAttributes, kMemberDeclaredEnums, kMemberDeclaredMembers, kMemberDefaults, kMemberDescribedVersion, kMemberFlags, kMemberName, kMemberNumImplementedInterfaces, kMemberObjectSize, kMemberParent, Functioncb070: GUESS(low); the texts that name the members, called after what they say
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

void Functioncb070();

extern const char kMemberAttributes[];  // data at 0x19bd3d0
extern const char kMemberDeclaredEnums[];  // data at 0x19bd3a0
extern const char kMemberDeclaredMembers[];  // data at 0x19bd3b0
extern const char kMemberDefaults[];  // data at 0x19bd3c0
extern const char kMemberDescribedVersion[];  // data at 0x19bea48
extern const char kMemberFlags[];  // data at 0x19bd3dc
extern const char kMemberName[];  // data at 0x19bb2ec
extern const char kMemberNumImplementedInterfaces[];  // data at 0x19bd380
extern const char kMemberObjectSize[];  // data at 0x19bd370
extern const char kMemberParent[];  // data at 0x19bd354

extern hkClass hkClassClass;
extern hkClass hkClassEnumClass;
extern hkClass hkClassMemberClass;
extern hkClass hkCustomAttributesClass;
extern const hkClassEnum* hkClassFlagValuesEnum;

extern hkClassMember hkClassMembers[10];

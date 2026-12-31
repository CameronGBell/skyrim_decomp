// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, hkClassMember, hkCustomAttributes, m_name, m_class, m_enum, m_type, m_subtype, m_cArraySize, m_flags, m_offset, m_attributes: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, FlagValues and their enumerators: OBSERVED; the game describes both enums of hkClassMember by name
// hkbBehaviorGraphMembers: GUESS(medium); the class name is the one its description at startup carries, the suffix is a guess
// hkbBehaviorGraphVariableModeEnum: GUESS(medium); the game names both the class and the enum, the suffix is a guess
// hkbBehaviorGraphDataClass, hkbGeneratorClass: GUESS(medium); the game names the class, the suffix is a guess
// kMemberActiveNodeTemplateToIndexMap, kMemberActiveNodes, kMemberActiveNodesChildrenIndices, kMemberAllPartitionMemory, kMemberAttributeIdMap, kMemberCharacterPropertyIdMap, kMemberData, kMemberEventIdMap, kMemberGlobalTransitionData, kMemberIdToStateMachineTemplateMap, kMemberIsActive, kMemberIsLinked, kMemberJobs, kMemberMirroredExternalIdMap, kMemberNextUniqueId, kMemberNodeCloneToTemplateMap, kMemberNodePartitionInfo, kMemberNodeTemplateToCloneMap, kMemberNumIntermediateOutputs, kMemberNumStaticNodes, kMemberPseudoRandomGenerator, kMemberRootGenerator, kMemberRootGeneratorClone, kMemberStateListenerTemplateToCloneMap, kMemberStateOrTransitionChanged, kMemberUniqueIdPool, kMemberUpdateActiveNodes, kMemberVariableIdMap, kMemberVariableMode, kMemberVariableValueSet, Functioncc890: GUESS(low); the texts that name the members, called after what they say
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

void Functioncc890();

extern const char kMemberActiveNodeTemplateToIndexMap[];  // data at 0x19c0b40
extern const char kMemberActiveNodes[];  // data at 0x19c0b30
extern const char kMemberActiveNodesChildrenIndices[];  // data at 0x19c0b60
extern const char kMemberAllPartitionMemory[];  // data at 0x19dd728
extern const char kMemberAttributeIdMap[];  // data at 0x19c0b90
extern const char kMemberCharacterPropertyIdMap[];  // data at 0x19d4b08
extern const char kMemberData[];  // data at 0x19bd5e8
extern const char kMemberEventIdMap[];  // data at 0x19c0b80
extern const char kMemberGlobalTransitionData[];  // data at 0x19dd688
extern const char kMemberIdToStateMachineTemplateMap[];  // data at 0x19dd610
extern const char kMemberIsActive[];  // data at 0x19d4de8
extern const char kMemberIsLinked[];  // data at 0x19dd760
extern const char kMemberJobs[];  // data at 0x19dd720
extern const char kMemberMirroredExternalIdMap[];  // data at 0x19dd630
extern const char kMemberNextUniqueId[];  // data at 0x19dd750
extern const char kMemberNodeCloneToTemplateMap[];  // data at 0x19dd6b8
extern const char kMemberNodePartitionInfo[];  // data at 0x19dd6f0
extern const char kMemberNodeTemplateToCloneMap[];  // data at 0x19dd6a0
extern const char kMemberNumIntermediateOutputs[];  // data at 0x19dd708
extern const char kMemberNumStaticNodes[];  // data at 0x19dd740
extern const char kMemberPseudoRandomGenerator[];  // data at 0x19dd648
extern const char kMemberRootGenerator[];  // data at 0x19dd660
extern const char kMemberRootGeneratorClone[];  // data at 0x19dd670
extern const char kMemberStateListenerTemplateToCloneMap[];  // data at 0x19dd6d0
extern const char kMemberStateOrTransitionChanged[];  // data at 0x19d4ed0
extern const char kMemberUniqueIdPool[];  // data at 0x19dd600
extern const char kMemberUpdateActiveNodes[];  // data at 0x19d4e98
extern const char kMemberVariableIdMap[];  // data at 0x19c0ba0
extern const char kMemberVariableMode[];  // data at 0x19d45e8
extern const char kMemberVariableValueSet[];  // data at 0x19c0bb0

extern hkClass hkbBehaviorGraphDataClass;
extern hkClass hkbGeneratorClass;
extern const hkClassEnum* hkbBehaviorGraphVariableModeEnum;

extern hkClassMember hkbBehaviorGraphMembers[30];

// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc890 hkbBehaviorGraphMembers (startup)
// CI hash: 0xcc890 ??__EhkbBehaviorGraphMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc890.h"

hkClassMember hkbBehaviorGraphMembers[] = {
    { kMemberVariableMode, nullptr, hkbBehaviorGraphVariableModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberUniqueIdPool, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x50, nullptr },
    { kMemberIdToStateMachineTemplateMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x60, nullptr },
    { kMemberMirroredExternalIdMap, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x68, nullptr },
    { kMemberPseudoRandomGenerator, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x78, nullptr },
    { kMemberRootGenerator, &hkbGeneratorClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x80, nullptr },
    { kMemberData, &hkbBehaviorGraphDataClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x88, nullptr },
    { kMemberRootGeneratorClone, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x90, nullptr },
    { kMemberActiveNodes, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x98, nullptr },
    { kMemberActiveNodeTemplateToIndexMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA0, nullptr },
    { kMemberActiveNodesChildrenIndices, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA8, nullptr },
    { kMemberGlobalTransitionData, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xB0, nullptr },
    { kMemberEventIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xB8, nullptr },
    { kMemberAttributeIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xC0, nullptr },
    { kMemberVariableIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xC8, nullptr },
    { kMemberCharacterPropertyIdMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD0, nullptr },
    { kMemberVariableValueSet, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD8, nullptr },
    { kMemberNodeTemplateToCloneMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE0, nullptr },
    { kMemberNodeCloneToTemplateMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE8, nullptr },
    { kMemberStateListenerTemplateToCloneMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF0, nullptr },
    { kMemberNodePartitionInfo, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF8, nullptr },
    { kMemberNumIntermediateOutputs, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x100, nullptr },
    { kMemberJobs, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, 0x108, nullptr },
    { kMemberAllPartitionMemory, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, 0x118, nullptr },
    { kMemberNumStaticNodes, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x128, nullptr },
    { kMemberNextUniqueId, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x12A, nullptr },
    { kMemberIsActive, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x12C, nullptr },
    { kMemberIsLinked, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x12D, nullptr },
    { kMemberUpdateActiveNodes, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x12E, nullptr },
    { kMemberStateOrTransitionChanged, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x12F, nullptr },
};

// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc880 hkbVariableBindingSetBindingMembers (startup)
// CI hash: 0xcc880 ??__EhkbVariableBindingSetBindingMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc880.h"

hkClassMember hkbVariableBindingSetBindingMembers[] = {
    { kMemberMemberPath, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberMemberClass, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x8, nullptr },
    { kMemberOffsetInObjectPlusOne, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x10, nullptr },
    { kMemberOffsetInArrayPlusOne, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x14, nullptr },
    { kMemberRootVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x18, nullptr },
    { kMemberVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, nullptr },
    { kMemberBitIndex, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberBindingType, nullptr, hkbVariableBindingSetBindingBindingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x21, nullptr },
    { kMemberMemberType, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::SERIALIZE_IGNORED, 0x22, nullptr },
    { kMemberVariableType, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x23, nullptr },
    { kMemberFlags, nullptr, nullptr, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_INT8, 0, hkClassMember::SERIALIZE_IGNORED, 0x24, nullptr },
};

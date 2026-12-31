// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xcc8f0 hkbClipGeneratorMembers (startup)
// CI hash: 0xcc8f0 ??__EhkbClipGeneratorMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_cc8f0.h"

hkClassMember hkbClipGeneratorMembers[] = {
    { kMemberAnimationName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberTriggers, &hkbClipTriggerArrayClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x50, nullptr },
    { kMemberCropStartAmountLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x58, nullptr },
    { kMemberCropEndAmountLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x5C, nullptr },
    { kMemberStartTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x60, &hkbClipGeneratorStartTimeAttributes },
    { kMemberPlaybackSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x64, nullptr },
    { kMemberEnforcedDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x68, nullptr },
    { kMemberUserControlledTimeFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x6C, nullptr },
    { kMemberAnimationBindingIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x70, &hkbClipGeneratorAnimationBindingIndexAttributes },
    { kMemberMode, nullptr, hkbClipGeneratorPlaybackModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x72, nullptr },
    { kMemberFlags, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x73, nullptr },
    { kMemberAnimDatas, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x78, nullptr },
    { kMemberAnimationControl, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x88, nullptr },
    { kMemberOriginalTriggers, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x90, nullptr },
    { kMemberMapperData, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x98, nullptr },
    { kMemberBinding, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA0, nullptr },
    { kMemberMirroredAnimation, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA8, nullptr },
    { kMemberExtractedMotion, nullptr, nullptr, hkClassMember::TYPE_QSTRANSFORM, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xB0, nullptr },
    { kMemberEchos, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE0, nullptr },
    { kMemberLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF0, nullptr },
    { kMemberTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF4, nullptr },
    { kMemberPreviousUserControlledTimeFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF8, nullptr },
    { kMemberBufferSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xFC, nullptr },
    { kMemberEchoBufferSize, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x100, nullptr },
    { kMemberAtEnd, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x104, nullptr },
    { kMemberIgnoreStartTime, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x105, nullptr },
    { kMemberPingPongBackward, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x106, nullptr },
};

// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// 0xccb20 hkbAttachmentSetupMembers (startup)
// CI hash: 0xccb20 ??__EhkbAttachmentSetupMembers@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_ccb20.h"

hkClassMember hkbAttachmentSetupMembers[] = {
    { kMemberBlendInTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, &hkbAttachmentSetupBlendInTimeAttributes },
    { kMemberMoveAttacherFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x14, &hkbAttachmentSetupMoveAttacherFractionAttributes },
    { kMemberGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, &hkbAttachmentSetupGainAttributes },
    { kMemberExtrapolationTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, &hkbAttachmentSetupExtrapolationTimeStepAttributes },
    { kMemberFixUpGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, &hkbAttachmentSetupFixUpGainAttributes },
    { kMemberMaxLinearDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x24, &hkbAttachmentSetupMaxLinearDistanceAttributes },
    { kMemberMaxAngularDistance, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, &hkbAttachmentSetupMaxAngularDistanceAttributes },
    { kMemberAttachmentType, nullptr, hkbAttachmentSetupAttachmentTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x2C, &hkbAttachmentSetupAttachmentTypeAttributes },
};

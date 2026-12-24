// Source exposure: binary-analysis (the pinned image listing and the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc849b0 (unmapped/support/hkpCapsuleCapsuleAgent_c849b0): source copied, names replaced by placeholders.
// 0xc85910 hkpCapsuleTriangleAgent::ReleaseContactPointsAndDelete
// CI hash: 0xc85910 ?ReleaseContactPointsAndDelete@hkpCapsuleTriangleAgent@@UEAAXPEAX@Z
// Adapted bodies: none
#include "hkpCapsuleTriangleAgent_c85910.h"

// Gives each contact point id that is set back to the manager, then deletes this agent.
void hkpCapsuleTriangleAgent::ReleaseContactPointsAndDelete(void* a_arg)
{
    for (std::uint32_t i = 0; i < kContactPointCount; ++i) {
        if (contactPointIds[i] != 0xFFFF) {
            contactMgr->ReleaseContactPoint(contactPointIds[i], a_arg);
        }
    }
    delete this;
}

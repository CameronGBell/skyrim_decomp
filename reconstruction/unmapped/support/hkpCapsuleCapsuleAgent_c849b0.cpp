// Source exposure: binary-analysis (the pinned image listing and the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xc849b0 hkpCapsuleCapsuleAgent::ReleaseContactPointsAndDelete
// CI hash: 0xc849b0 ?ReleaseContactPointsAndDelete@hkpCapsuleCapsuleAgent@@UEAAXPEAX@Z
// Adapted bodies: none
#include "hkpCapsuleCapsuleAgent_c849b0.h"

// Gives each contact point id that is set back to the manager, then deletes this agent.
void hkpCapsuleCapsuleAgent::ReleaseContactPointsAndDelete(void* a_arg)
{
    for (std::uint32_t i = 0; i < kContactPointCount; ++i) {
        if (contactPointIds[i] != 0xFFFF) {
            contactMgr->ReleaseContactPoint(contactPointIds[i], a_arg);
        }
    }
    delete this;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x296e70 Function296e70
// CI hash: 0x296e70 ?Function296e70@@YAXPEAUOwner296e70@@PEAXM1M11@Z
// Adapted bodies: none.
#include "FreeFunction_296e70.h"

// Send two weighted sources and their context through the owner's channel.
void Function296e70(Owner296e70* owner, void* a, float weightA, void* b, float weightB, void* context, void* payload)
{
    Event296e70 event{{a, weightA}, {b, weightB}, context, payload};
    Dispatch296e70(&owner->channel, &event);
}

// Source exposure: mixed (the pinned image listing and its run-time type information; through bhkCharacterProxy_10de660.h and bscore/AutoMemContext.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x10df110 (bshavok/bhkCharacterRigidBody_10df110.cpp) and written from the pinned image listing.
// Labels: bhkCharacterProxy_10de660.h.
// kCharacterMemoryContext, clone: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10de660 bhkCharacterProxy::CreateClone
// CI hash: 0x10de660 ?CreateClone@bhkCharacterProxy@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the form of the compared body, from the merged unit 0x10df110 (bshavok/bhkCharacterRigidBody_10df110.cpp)
#include "bhkCharacterProxy_10de660.h"

#include "../bscore/AutoMemContext.h"

const std::uint32_t kCharacterMemoryContext = 0x36;

// Makes a second proxy and copies the members into it under the clone lock.
NiObject* bhkCharacterProxy::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext     context(kCharacterMemoryContext);
    bhkCharacterProxy* clone = new bhkCharacterProxy;

    CloneCritLock();
    CopyMembers(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}

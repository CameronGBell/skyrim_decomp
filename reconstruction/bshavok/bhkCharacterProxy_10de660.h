// Source exposure: mixed (the pinned image listing and its run-time type information; through bhkAngularDashpotAction_10bc980.h and hkArray.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x10df110 (bshavok/bhkCharacterRigidBody_10df110.cpp) and written from the pinned image listing.
// bhkCharacterProxy: EXE_RTTI STANDIN; the declaration of bhkCharProxyController_1098e90.h lacks the constructor and the clone
// instanceCount: GUESS(low)
// ignoredCollisionStartCollector: GUESS(low); as named in bhkCharProxyController_1098e90.h
// bhkCharacterPointCollector: EXE_RTTI STANDIN; the class of bshavok/bhkCharacterPointCollector_10dd3d0.h, which cannot be included here: it and NiObject.h both define NiRefObject
// other, earlyOutDistance, hits, a_other: GUESS(low); as in bshavok/bhkCharacterPointCollector_10dd3d0.h
// table, unk0C, storage, arrayData, arrayCapacity, unk234, arraySize, unk23C: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there
// bhkSerializable, bhkCinfo: from bshavok/bhkAngularDashpotAction_10bc980.h, labelled there
// Adapted bodies: the form of the compared body, from the merged unit 0x10df110 (bshavok/bhkCharacterRigidBody_10df110.cpp)
// CreateClone, Unk_2E, Unk_2F, a_cinfo, a_cloning, a_created, CloneCritLock, CloneCritUnlock, CopyMembers, context, size: GUESS(low)
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"
#include "hkArray.h"

// The collector the proxy keeps; only its constructor is called here.
class bhkCharacterPointCollector
{
public:
    explicit bhkCharacterPointCollector(bhkCharacterPointCollector* a_other);  // callee at 0x10dd3d0

    void*                       table;             // 000
    float                       earlyOutDistance;  // 008
    std::uint32_t               unk0C;             // 00C
    hkArray<void*>              hits;              // 010
    std::uint64_t               storage[0x40];     // 020, the storage of the first contacts, as in the merged header
    bhkCharacterPointCollector* other;             // 220
    void*                       arrayData;         // 228
    std::uint32_t               arrayCapacity;     // 230
    std::uint32_t               unk234;            // 234
    std::uint32_t               arraySize;         // 238
    std::uint32_t               unk23C;            // 23C
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

class bhkCharacterProxy : public bhkSerializable
{
public:
    // Counts one more instance.
    bhkCharacterProxy() :
        ignoredCollisionStartCollector(nullptr)
    {
        ++instanceCount;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10de660
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 20

    static std::uint32_t instanceCount;  // at 0x3339990; a global of the game that no unit defines
};
static_assert(sizeof(bhkCharacterProxy) == 0x260, "the allocation size CreateClone requests");

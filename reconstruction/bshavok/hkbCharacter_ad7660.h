// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and the sources named there).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: EXE_RTTI STANDIN; only its lock is declared, as in the merged hkbProxyModifier_b14fb0.h
// hkpCollidable, hkpCollidable::ownerOffset, hkpCollidable::type, hkpCollidable::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// hkpWorld::MarkForWrite, hkpWorld::UnmarkForWrite, hkpCollidable::kEntity, AddByteOffset, a_base, a_numBytes, Functionafbeb0, g_timerNearbyBodies19c0fe0, a_world, a_filterInfo, a_position, a_tolerance, a_distance, a_collector: GUESS(low); offsets are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "AhkpCharacterProxy_b9d2b0.h"
#include "ContainerArray.h"
#include "hkMonitorStream_bb3c80.h"
#include "hkbGenerator_bb1150.h"
#include "hkpWorldObject_1048090.h"

extern const char g_timerNearbyBodies19c0fe0[];

// The physics world; only its lock is used here.
class hkpWorld
{
public:
    void MarkForWrite();    // callee at 0xb58b50
    void UnmarkForWrite();  // callee at 0xb58b80
};

// The address a number of bytes away from another one.
inline const void* AddByteOffset(const void* a_base, std::int32_t a_numBytes)
{
    return static_cast<const char*>(a_base) + a_numBytes;
}

// The part of a collidable that leads to its owner.
class hkpCollidable
{
public:
    static constexpr std::int8_t kEntity = 1;

    // The world object this collidable belongs to; its offset from the collidable is stored.
    const hkpWorldObject* GetOwner() const { return static_cast<const hkpWorldObject*>(AddByteOffset(this, ownerOffset)); }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
    std::uint8_t unk21[0x7];   // 21
    std::int8_t  type;         // 28
};

void Functionafbeb0(hkpWorld* a_world, std::int32_t a_filterInfo, const hkVector4& a_position, float a_tolerance, float a_distance,
    hkpCdPointCollector_b9d2b0& a_collector);  // callee at 0xafbeb0

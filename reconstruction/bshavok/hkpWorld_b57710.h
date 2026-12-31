// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the timer helpers are those of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SyncOverlap: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged bshavok/hkpPhantom_b5d5a0.h, which brings another view of the classes
// g_timerList19f5078, g_timer19f5090, g_timer19f50a0, g_timer19f50b8: GUESS(low); timer names in the image, bound by address
// PhantomFilterOperation, kType, phantom, mode, GetOwningCollidable, a_handle, a_phantom, a_collidable, a_filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5e5d0.h"
#include "hkpWorld_b55500.h"

// timer names in the image, bound by address
extern const char g_timerList19f5078[];
extern const char g_timer19f5090[];
extern const char g_timer19f50a0[];
extern const char g_timer19f50b8[];

// A look at the filter for a phantom that was put off.
struct PhantomFilterOperation : hkWorldOperation::BaseOperation
{
    static constexpr std::uint8_t kType = 0x15;

    hkpPhantom*  phantom;  // 08
    std::uint8_t mode;     // 10
};
static_assert(offsetof(PhantomFilterOperation, mode) == 0x10, "PhantomFilterOperation::mode offset");

// The collidable that a handle of the broad phase is a part of.
inline hkpCollidable* GetOwningCollidable(hkpBroadPhaseHandle* a_handle)
{
    hkpTypedBroadPhaseHandle* const handle = static_cast<hkpTypedBroadPhaseHandle*>(a_handle);
    // RULE-EXCEPTION: R4, the distance to the owner is a value stored in the object, so no member access can express it
    return reinterpret_cast<hkpCollidable*>(reinterpret_cast<char*>(handle) + handle->ownerOffset);
}

// Brings the overlap of a phantom and a collidable in line with a collision filter.
void SyncOverlap(hkpPhantom* a_phantom, hkpCollidable* a_collidable, const hkpCollisionFilter* a_filter);  // callee at 0xb5d5a0

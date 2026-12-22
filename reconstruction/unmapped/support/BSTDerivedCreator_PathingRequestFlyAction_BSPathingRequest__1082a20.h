// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest_, BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest_::Func1, PathingPool_1082a20, PathingHeap_1082a20, gPool_1082a20, gPoolState_1082a20, GetMainPool_1082a20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "leaves/ScopedCtx_147420.h"

class PathingHeap_1082a20
{
public:
    bool OwnsPointer(const void* a_ptr) const;
    void Free(void* a_ptr);
};

class PathingPool_1082a20
{
public:
    void EnsureInit(std::uint32_t* a_state);
    PathingHeap_1082a20* GetHeap(std::uint32_t a_index);
};

extern std::uint32_t gPoolState_1082a20;
extern PathingPool_1082a20 gPool_1082a20;

PathingPool_1082a20* GetMainPool_1082a20();

class BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest_
{
public:
    void Func1(bool a_delete);  // compared: 0x1082a20

    std::uint8_t unk00[0x18];  // 00
    std::uint8_t* data18;      // 18
};
static_assert(offsetof(BSTDerivedCreator_PathingRequestFlyAction_BSPathingRequest_, data18) == 0x18, "data18 offset");

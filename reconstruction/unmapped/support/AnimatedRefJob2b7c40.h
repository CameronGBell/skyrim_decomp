// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name; community declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateAnimatedRefsJob: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimatedRefJob2b7c40, AnimatedRef2b7c40, AnimatedRefBase2b7c40, AnimatedRefOwner2b7c40, UpdateRef, AnimatedRefJobs2b7c40, owner, ref, items, capacity, size, unk08, unk0C, g_array31df168, g_updateTime219e5f0, a_delta, a_ref, a_index: GUESS(low) STANDIN
// g_array31df168: the array is bscore/BSTArray_1748790.h's, whose element type only gives its reference back
// BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
// AnimatedRef2b7c40::IncRefCount: named like NiRefObject::IncRefCount of gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "Reference6b7650.h"

class AnimatedRefBase2b7c40
{
public:
    virtual ~AnimatedRefBase2b7c40();

    std::uint8_t unk08[0x18];  // 08
};

// guess: an object reference; the code uses its count only.
class AnimatedRef2b7c40 : public AnimatedRefBase2b7c40, public BSHandleRefObject
{
public:
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
};

class AnimatedRefOwner2b7c40
{
public:
    // guess: updates one reference.
    void UpdateRef(float a_delta, ObjectPointer6b7650<AnimatedRef2b7c40> a_ref);  // callee at 0x2b9e10
};

// One piece of work.
struct AnimatedRefJob2b7c40
{
    AnimatedRefOwner2b7c40*                owner;  // 00
    ObjectPointer6b7650<AnimatedRef2b7c40> ref;    // 08
};
static_assert(sizeof(AnimatedRefJob2b7c40) == 0x10, "AnimatedRefJob2b7c40 size");

struct AnimatedRefJobs2b7c40
{
    AnimatedRefJob2b7c40* items;     // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    std::uint32_t         size;      // 10
};
static_assert(offsetof(AnimatedRefJobs2b7c40, size) == 0x10, "AnimatedRefJobs2b7c40::size offset");

extern AnimatedRefJobs2b7c40 g_array31df168;  // data at 0x31df168
extern float                 g_updateTime219e5f0;  // data at 0x219e5f0

// Updates the entry with the number a_index. guess: a job system calls this once for each entry, with the number as a 64-bit value.
void UpdateAnimatedRefsJob(std::uint64_t a_index);  // compared: 0x2b7c40

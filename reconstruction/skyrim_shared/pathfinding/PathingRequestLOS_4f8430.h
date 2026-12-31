// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestLOS: EXE_RTTI STANDIN; partial view of the class, the compared function is slot 4 of its vftable
// PathingRequest, BSPathingStreamRead: EXE_RTTI STANDIN
// ReadFloat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name as other merged units label it, sibling file not opened
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:218 resembles ReadPoint (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// PathingRequestLOS::Read, PathingRequestLOS::unk100, PathingRequestLOS::unk108, PathingRequestLOS::unk120, PathingRequestLOS::unk12C, PathingRequestLOS::unk130, PathingRequest::Read, PathingRequest::Slot01, PathingRequest::Slot02, PathingRequest::Slot03, PathingRequest::unk08, ReadUInt32, ReadPoint, a_stream, a_point, count, i: GUESS(low)
// Element4f8520, BSTArray: declared and labelled in the included header
#pragma once

#include "../../bscore/BSTArray_4f8520.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

#include <cstddef>
#include <cstdint>

// Reads single values; each operation says whether the value fitted. Declared again, as in BSPathingLocation.h, which cannot be
// included together with the array header: both define the allocator of the array.
class BSPathingStreamRead
{
public:
    virtual void Slot00();                            // 00
    virtual bool ReadFloat(float& a_value);           // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual bool ReadUInt32(std::uint32_t& a_value);  // 04
};

// The request of the game's own path search, as far as this unit needs it.
class PathingRequest
{
public:
    virtual ~PathingRequest();                          // 00
    virtual void Slot01();                              // 01
    virtual void Slot02();                              // 02
    virtual void Slot03();                              // 03
    virtual void Read(BSPathingStreamRead* a_stream);   // 04; callee at 0x4e3390

    std::uint8_t unk08[0xF8];  // 08
};

// The line-of-sight request.
class PathingRequestLOS : public PathingRequest
{
public:
    void Read(BSPathingStreamRead* a_stream) override;  // compared: 0x4f8430

    void*                   unk100;  // 100
    BSTArray<Element4f8520, BSTArrayHeapAllocator> unk108;  // 108
    NiPoint3                unk120;  // 120
    float                   unk12C;  // 12C
    float                   unk130;  // 130
};
static_assert(offsetof(PathingRequestLOS, unk108) == 0x108, "unk108 offset");
static_assert(offsetof(PathingRequestLOS, unk120) == 0x120, "unk120 offset");

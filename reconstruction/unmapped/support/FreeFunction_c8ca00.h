// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB, 2013 map and sibling decompilation names through the shared headers).
// Code origin: original declaration from the pinned image listing using the merged set and block list.
// ReleaseAllEntries: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as named by the project unit at 0xc9a310
// Agent_c8ca00, manager, unk08, unk18, entries, track, unk50, unk54, usingSet, unk9A, Functionc8ca00: GUESS(low) STANDIN; the view at 0xc8c820 lacks the track fields
#pragma once

#include "bshavok/BlockList_c9caf0.h"
#include "bshavok/Globals_c9a310.h"

void ReleaseAllEntries(S_00dad640_Set*, S_00dad640_Target*, void*);

struct Agent_c8ca00
{
    virtual ~Agent_c8ca00();

    std::uint64_t unk08;
    S_00dad640_Target* manager;
    std::uint8_t unk18[0x28];
    union
    {
        S_00dad640_Set entries;
        BlockList_c9caf0 track;
    };
    std::uint32_t unk50;
    std::uint8_t unk54[0x44];
    bool usingSet;
    std::uint16_t unk9A;
};

static_assert(offsetof(Agent_c8ca00, track) == 0x40, "track offset");
static_assert(offsetof(Agent_c8ca00, unk9A) == 0x9A, "agent field offset");

void Functionc8ca00(Agent_c8ca00& agent, void* owner);

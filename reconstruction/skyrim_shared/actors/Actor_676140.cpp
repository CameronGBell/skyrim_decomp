// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x676140 Actor::Func150_1405D2FC0
// Cookbook: 0x676140 16, 59
// TestBit_676140, IsEssential: GUESS(low)
// Adapted bodies: none
#include "Actor_676140.h"

// Tests a single bit in a 32-bit flag word by bit index using byte remainder.
static inline bool TestBit_676140(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return static_cast<std::uint8_t>(a_flags >> a_bit) % 2 == 1;
}

// Returns whether bit 18 (essential) of the flags is set; with the boolean true, bit 19 (protected) counts as well.
static inline bool IsEssential(std::uint32_t a_flags, bool a_includeProtected)
{
    bool essential = ((a_flags >> 18) & 1) != 0;
    if (essential || !a_includeProtected) {
        return essential;
    }
    return ((a_flags >> 19) & 1) != 0;
}

// Calls the base hook and, if the actor is active and alive, starts combat with the player and queues a follow-up update.
void Actor::Func150_1405D2FC0()
{
    Func150_140299370();
    if (IsEssential(boolFlags, false)) {
        return;
    }
    std::uint32_t flags = formFlags;
    if (TestBit_676140(flags, 11) || TestBit_676140(flags, 5)) {
        return;
    }
    if (IsDead(false)) {
        return;
    }
    StartCombat(g_player, false);
    if (!currentProcess || !currentProcess->sub_140681B50()) {
        myKiller = kNullHandle;
        g_manager->QueueActor(this, 0.0f, nullptr, true, false);
    }
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: shared declaration from skyrim_shared/extradata/ExtraFactionChanges_185a80.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FACTION_RANK, faction, rank, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction;

// A faction and the rank held in it.
struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08; -1 marks a faction the reference has left
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");
static_assert(offsetof(FACTION_RANK, rank) == 0x08, "FACTION_RANK::rank offset");

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// RefPlacement, RefPlacement::SaveGame, RefPlacement::reference, RefPlacement::position, RefPlacement::angle, RefPlacement::unk1C, a_buffer: GUESS(low); a record with no known class: a reference, two vectors written as three floats each, then a byte
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSSaveGameBuffer_17ad80.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct RefPlacement
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    ObjectRefHandle reference;  // 00
    NiPoint3        position;   // 04
    NiPoint3        angle;      // 10
    std::uint8_t    unk1C;      // 1C
};
static_assert(offsetof(RefPlacement, angle) == 0x10, "RefPlacement::angle offset");
static_assert(offsetof(RefPlacement, unk1C) == 0x1C, "RefPlacement::unk1C offset");

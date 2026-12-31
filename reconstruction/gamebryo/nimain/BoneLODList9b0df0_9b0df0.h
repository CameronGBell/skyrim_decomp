// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfffdb0 (gamebryo/nimain/BoneLODListfffdb0_fffdb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoneLODEntry9b0df0, BoneLODEntry9b0df0::distance, BoneLODEntry9b0df0::unk04, BoneLODEntry9b0df0::boneName: GUESS(low)
// BoneLODList9b0df0, BoneLODList9b0df0::~BoneLODList9b0df0, ListBuffer9b0df0, ListBuffer9b0df0::Free, ListBuffer9b0df0::entries, ListBuffer9b0df0::room, ListBuffer9b0df0::unk0C, ListLength9b0df0, ListLength9b0df0::length, ListLength9b0df0::unk04: GUESS(low)
// BSFixedString::~BSFixedString: GUESS(low); the string release at 0xeb1100; declared in the included bscore/BSFixedString.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

struct BoneLODEntry9b0df0
{
    std::uint32_t distance;
    std::uint32_t unk04;
    BSFixedString boneName;
};

static_assert(sizeof(BoneLODEntry9b0df0) == 0x10, "each bone entry is 16 bytes");

// The heap half of the array; its routines are out of line in the image.
struct ListBuffer9b0df0
{
    ~ListBuffer9b0df0();
    void Free();

    BoneLODEntry9b0df0* entries;
    std::uint32_t       room;
    std::uint32_t       unk0C;
};

struct ListLength9b0df0
{
    ~ListLength9b0df0();

    std::uint32_t length;
    std::uint32_t unk04;
};

struct BoneLODList9b0df0 : ListBuffer9b0df0, ListLength9b0df0
{
    ~BoneLODList9b0df0();
};

static_assert(sizeof(BoneLODList9b0df0) == 0x18, "buffer, room and length");

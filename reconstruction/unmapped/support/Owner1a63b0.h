// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiAVObject::flags, NiAVObject::Flag, NiAVObject::Flag::kHidden: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a guess from the offset and the bit
// Owner1a63b0, Owner1a63b0::Hide, Owner1a63b0::unk000, Owner1a63b0::holder, Holder1a63b0, Holder1a63b0::unk00, Holder1a63b0::object, NiAVObject::unk000: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0,
    };

    std::uint8_t  unk000[0xF4];  // 000
    std::uint32_t flags;         // 0F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

struct Holder1a63b0
{
    std::uint64_t unk00;   // 00
    NiAVObject*   object;  // 08
};
static_assert(offsetof(Holder1a63b0, object) == 0x08, "Holder1a63b0::object offset");

class Owner1a63b0
{
public:
    void Hide();  // compared: 0x1a63b0

    std::uint8_t  unk000[0x100];  // 000
    Holder1a63b0* holder;         // 100
};
static_assert(offsetof(Owner1a63b0, holder) == 0x100, "Owner1a63b0::holder offset");

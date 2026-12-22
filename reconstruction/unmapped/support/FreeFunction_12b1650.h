// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12b1650 Function12b1650
// Adapted bodies: none
// Function12b1650, TagSlot_12b1650, Sink_12b1650, Owner_12b1650, tag_00, key_08, sink_48, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct TagSlot_12b1650
{
    std::uint32_t tag_00;
    std::uint32_t unk_04;
};

struct Sink_12b1650
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02(TagSlot_12b1650* a_tag, void** a_key);
};

struct Owner_12b1650
{
    std::uint8_t unk_00[0x8];
    void* key_08;
    std::uint8_t unk_10[0x38];
    Sink_12b1650* sink_48;
};

void Function12b1650(Owner_12b1650* a_owner, void* a_keySlot, TagSlot_12b1650 a_tagSlot);

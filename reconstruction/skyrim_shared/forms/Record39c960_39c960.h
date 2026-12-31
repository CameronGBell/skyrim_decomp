// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record39c960: STANDIN GUESS(low); the image keeps this comparison beside those of its elements, between the ragdoll form's functions
// operator!=, a_other, kind, unk04 to unk1C, names, entries, Names, Entries, EntryDiffers, a_left, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/forms/Entry39cdc0_39cdc0.h"

// Settings with a kind, seven floats, a list of names and a list of entries. What they mean is not known.
struct Record39c960
{
    bool operator!=(const Record39c960& a_other) const;  // compared: 0x39c960

    const char* const* Names() const { return static_cast<const char* const*>(names.data); }
    const Entry39cdc0* Entries() const { return static_cast<const Entry39cdc0*>(entries.data); }

    std::uint8_t          kind;     // 00
    float                 unk04;    // 04
    float                 unk08;    // 08
    float                 unk0C;    // 0C
    float                 unk10;    // 10
    float                 unk14;    // 14
    float                 unk18;    // 18
    float                 unk1C;    // 1C
    BSTArray<const char*> names;    // 20
    BSTArray<Entry39cdc0> entries;  // 38
};
static_assert(offsetof(Record39c960, names) == 0x20, "Record39c960::names offset");
static_assert(offsetof(Record39c960, entries) == 0x38, "Record39c960::entries offset");

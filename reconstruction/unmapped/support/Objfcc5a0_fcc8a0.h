// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: declarations and bodies written from the pinned image listing. The owner of these types is not established.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Objfcc5a0, Objfcc5a0::First, Objfcc5a0::Next, gObjfcc5a0EntrySizes, unk00, unk08, unk0C, unk10: GUESS(low)
// Functionfcc8a0: GUESS(low)
// Evidence: the function walks entries using the kind that the Objfcb910 functions store at offset 0x2c.
#pragma once

#include "Objfcb910_fcb910.h"

// Size of each entry kind, in vectors.
extern std::uint32_t gObjfcc5a0EntrySizes[];

// A packed list of variable-size entries.
struct Objfcc5a0
{
    // Returns the entry a search starts at: a_start, or the first entry without one; null when the list is empty.
    inline Objfcb910* First(Objfcb910* a_start) const
    {
        return unk0C != 0 ? (a_start ? a_start : reinterpret_cast<Objfcb910*>(unk00)) : nullptr;
    }

    // Returns the entry after a_entry, or null when a_entry is the last one.
    inline Objfcb910* Next(Objfcb910* a_entry) const
    {
        __m128* next = reinterpret_cast<__m128*>(a_entry)
            + gObjfcc5a0EntrySizes[a_entry->GetKind()];
        return next < unk00 + unk0C ? reinterpret_cast<Objfcb910*>(next) : nullptr;
    }

    Objfcb910* Functionfcc8a0(int a_kind, Objfcb910* a_start) const;

    __m128* unk00;
    std::uint32_t unk08;  // capacity in vectors
    std::uint32_t unk0C;  // vectors in use
    std::uint32_t unk10;  // entry count
};

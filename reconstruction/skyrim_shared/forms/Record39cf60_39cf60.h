// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record39cf60: STANDIN GUESS(low); the image keeps this comparison beside those of its elements, between the ragdoll form's functions
// operator!=, a_other, kind, names, entries, Names, Entries, EntryDiffers, a_left, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "unmapped/support/FreeFunction_39d390.h"

// Settings with a kind, a list of names and a list of entries. What they mean is not known.
struct Record39cf60
{
    bool operator!=(const Record39cf60& a_other) const;  // compared: 0x39cf60

    const char* const* Names() const { return static_cast<const char* const*>(names.data); }
    const Data39d390* Entries() const { return static_cast<const Data39d390*>(entries.data); }

    std::uint8_t          kind;     // 00
    BSTArray<const char*> names;    // 08
    BSTArray<Data39d390>  entries;  // 20
};
static_assert(offsetof(Record39cf60, names) == 0x08, "Record39cf60::names offset");
static_assert(offsetof(Record39cf60, entries) == 0x20, "Record39cf60::entries offset");

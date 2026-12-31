// Source exposure: mixed (community headers and sibling bodies via bscore/BSTScatterTable436e90.h; pinned image listing).
// Code origin: adapted from matched repository exemplar 0x8660d0 (reconstruction/unmapped/support/FreeFunction_8660d0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functioncd4250 from matched repository exemplar 0x8660d0 (reconstruction/unmapped/support/FreeFunction_8660d0.cpp); its erase and scan shape follows BSTScatterTable436e90::RemoveAtImpl and FirstUsedEntry in bscore/BSTScatterTable436e90.h (MIT).
// Functioncd4250, Entry_cd4250, Iterator_cd4250, ScatterTable_cd4250, HashKey_ce2570, FirstUsedEntry_cd4250: GUESS(low) STANDIN
// Entry_cd4250::key00, Entry_cd4250::value08, Entry_cd4250::next10, Iterator_cd4250::entry00, Iterator_cd4250::end08, ScatterTable_cd4250::unk00, ScatterTable_cd4250::size04, ScatterTable_cd4250::free08, ScatterTable_cd4250::lastFree0c, ScatterTable_cd4250::sentinel10, ScatterTable_cd4250::unk18, ScatterTable_cd4250::entries20: GUESS(low); inferred layout members
// HeldValue436e90, NiRefObject: from bscore/BSTScatterTable436e90.h, labelled there
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/BSTScatterTable436e90.h"

void HashKey_ce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);

struct Entry_cd4250
{
    // Clears the link pointer without releasing the stored value.
    ~Entry_cd4250() { next10 = nullptr; }

    std::uint32_t key00;
    HeldValue436e90<NiRefObject> value08;
    Entry_cd4250* next10;
};

static_assert(offsetof(Entry_cd4250, value08) == 0x08, "value08 offset");

static_assert(offsetof(Entry_cd4250, next10) == 0x10, "next10 offset");

static_assert(sizeof(Entry_cd4250) == 0x18, "Entry_cd4250 size");

struct Iterator_cd4250
{
    Entry_cd4250* entry00;
    Entry_cd4250* end08;
};

static_assert(offsetof(Iterator_cd4250, end08) == 0x08, "end08 offset");

struct ScatterTable_cd4250
{
    std::uint32_t unk00;
    std::uint32_t size04;
    std::uint32_t free08;
    std::uint32_t lastFree0c;
    Entry_cd4250* sentinel10;
    std::uint64_t unk18;
    Entry_cd4250* entries20;
};

static_assert(offsetof(ScatterTable_cd4250, size04) == 0x04, "size04 offset");

static_assert(offsetof(ScatterTable_cd4250, free08) == 0x08, "free08 offset");

static_assert(offsetof(ScatterTable_cd4250, sentinel10) == 0x10, "sentinel10 offset");

static_assert(offsetof(ScatterTable_cd4250, entries20) == 0x20, "entries20 offset");

static_assert(sizeof(ScatterTable_cd4250) == 0x28, "ScatterTable_cd4250 size");

// Returns the first occupied entry at or after a_entry, stopping at a_end.
inline Entry_cd4250* FirstUsedEntry_cd4250(Entry_cd4250* a_entry, Entry_cd4250* a_end)
{
    bool found = false;
    while (!found && a_entry < a_end) {
        if (a_entry->next10 != nullptr) {
            found = true;
        } else {
            ++a_entry;
        }
    }
    return a_entry;
}

Iterator_cd4250* Functioncd4250(ScatterTable_cd4250* a_self, Iterator_cd4250* a_out, const Iterator_cd4250& a_position);

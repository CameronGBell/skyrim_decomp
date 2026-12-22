// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f05e0 TESReactionForm::sub_14019E910
// Adapted bodies: none.
#include "TESReactionForm_1f05e0.h"

static inline bool TESReactionHasFlag1f05e0(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Replace saved reactions with the entries whose form identifiers resolve successfully.
void TESReactionForm::sub_14019E910(TESReactionBuffer1f05e0& buffer)
{
    TESReactionScope1f05e0 scope;
    if (!TESReactionHasFlag1f05e0(buffer.flags, 2))
        return;

    clearReactions1f05e0();
    unsigned count = buffer.readCount();
    if (!count)
        return;
    std::size_t remaining = count;
    do {
// NOTE: Both allocations assume the heap supplies storage or throws.
        auto* entry = new TESReactionEntry1f05e0;
        {
            unsigned id = 0;
            buffer.readId(id);
            entry->form = TESReactionLookup1f05e0(id);
        }
        buffer.readData(&entry->modifier, 4, 4);
        buffer.readData(&entry->reaction, 4, 4);
        if (entry->form) {
            if (head.entry) {
                auto* node = new TESReactionNode1f05e0(head.entry);
                node->next = head.next;
                head.next = node;
            }
            head.entry = entry;
        } else {
            delete entry;
        }
    } while (--remaining);
}

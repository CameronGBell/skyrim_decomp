// Source exposure: mixed (community headers and sibling bodies via bscore/BSTScatterTable436e90.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; erase and scan shape follows bscore/BSTScatterTable436e90.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8660d0 Function8660d0
// Adapted bodies: Function8660d0 follows BSTScatterTable436e90::RemoveAtImpl and FirstUsedEntry in bscore/BSTScatterTable436e90.h (MIT).
#include "FreeFunction_8660d0.h"

// Erases the scatter-table entry at a_position and writes the next occupied iterator to a_out.
Iterator_8660d0* Function8660d0(ScatterTable_8660d0* a_self, Iterator_8660d0* a_out, const Iterator_8660d0& a_position)
{
    Entry_8660d0* const entry = a_position.entry00;
    Entry_8660d0* following = entry;
    if (entry != nullptr) {
        Entry_8660d0* victim = entry->next10;
        if (victim != nullptr) {
            if (victim == a_self->sentinel10) {
                std::uint32_t hash;
                HashKey_ce2570(&hash, entry->key00);
                Entry_8660d0* previous = a_self->entries20 + (hash & (a_self->size04 - 1));
                if (previous != entry) {
                    while (previous->next10 != entry) {
                        previous = previous->next10;
                    }
                    previous->next10 = a_self->sentinel10;
                }
                victim = entry;
                ++following;
            } else {
                *entry = *victim;
                if (victim < entry) {
                    ++following;
                }
            }
            victim->~Entry_8660d0();
            ++a_self->free08;
        }

        following = FirstUsedEntry_8660d0(following, a_position.end08);
    }

    a_out->entry00 = following;
    a_out->end08 = a_position.end08;
    return a_out;
}

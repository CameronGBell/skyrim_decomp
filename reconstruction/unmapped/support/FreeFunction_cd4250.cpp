// Source exposure: mixed (community headers and sibling bodies via bscore/BSTScatterTable436e90.h; pinned image listing).
// Code origin: adapted from matched repository exemplar 0x8660d0 (reconstruction/unmapped/support/FreeFunction_8660d0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Functioncd4250 from matched repository exemplar 0x8660d0 (reconstruction/unmapped/support/FreeFunction_8660d0.cpp); its erase and scan shape follows BSTScatterTable436e90::RemoveAtImpl and FirstUsedEntry in bscore/BSTScatterTable436e90.h (MIT).
// 0xcd4250 Functioncd4250
// CI hash: 0xcd4250 ?Functioncd4250@@YAPEAUIterator_cd4250@@PEAUScatterTable_cd4250@@PEAU1@AEBU1@@Z
#include "FreeFunction_cd4250.h"

// Erases the scatter-table entry at a_position and writes the next occupied iterator to a_out.
Iterator_cd4250* Functioncd4250(ScatterTable_cd4250* a_self, Iterator_cd4250* a_out, const Iterator_cd4250& a_position)
{
    Entry_cd4250* const entry = a_position.entry00;
    Entry_cd4250* following = entry;
    if (entry != nullptr) {
        Entry_cd4250* victim = entry->next10;
        if (victim != nullptr) {
            if (victim == a_self->sentinel10) {
                std::uint32_t hash;
                HashKey_ce2570(&hash, entry->key00);
                Entry_cd4250* previous = a_self->entries20 + (hash & (a_self->size04 - 1));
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
            victim->~Entry_cd4250();
            ++a_self->free08;
        }

        following = FirstUsedEntry_cd4250(following, a_position.end08);
    }

    a_out->entry00 = following;
    a_out->end08 = a_position.end08;
    return a_out;
}

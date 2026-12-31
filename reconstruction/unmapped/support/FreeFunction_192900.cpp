// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h and bscore/BSFixedString.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; release loop from unmapped/support/Handle19adc0.cpp and unmapped/support/QueuedEntryHandle_beaf00.h).
// Code origin: original reconstruction written from the pinned image listing; EntryHolder_192900::~EntryHolder_192900 follows Handle19adc0.cpp / QueuedEntryHandle_beaf00.h (this project, CC0-1.0); array and fixed string come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x192900 Function192900
// Adapted bodies: EntryHolder_192900::~EntryHolder_192900 from Handle19adc0::Function19adc0 in unmapped/support/Handle19adc0.cpp (CC0-1.0); BSTArray::AddUnchecked from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) through bscore/BSTArray_ce0a20.h
#include "FreeFunction_192900.h"

// Iterates all 42 equipment slots on a_self, loads active model entries into the small array, and counts pending entries.
void Function192900(Owner_192900* a_self)
{
    LoadConfig_192900 cfg;
    cfg.field00 = 3u;
    cfg.field04 = 3u;
    cfg.flag08 = true;
    cfg.flag09 = true;
    cfg.flag0A = true;
    cfg.flag0B = true;

    EntryHolder_192900 holder;
    for (std::int32_t i = 0; i < 42; ++i) {
        if (a_self->slotTable->HasSlot_21cb30(i)) {
            ModelSwap_192900* const slotModel = a_self->slotTable->slots[i].model;
            if (slotModel) {
                slotModel->Prepare_1eb580(a_self, g_tls5d4_192900);
            }
            slotModel->Load_1d15a0(&holder, a_self, &cfg);
            BSFixedString slotName;
            if (holder.entry) {
                const std::uint32_t st = static_cast<std::uint32_t>(holder.entry->state) & 0x70000000u;
                const bool          isPending = (st == 0x10000000u || st == 0x20000000u);
                a_self->entries.AddUnchecked(EntryPair_192900(holder, slotName));
                if (isPending) {
                    ++a_self->pendingCount;
                }
            }
        }
    }
}

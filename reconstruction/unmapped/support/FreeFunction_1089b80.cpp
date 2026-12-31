// Source exposure: mixed (community headers via bscore/MemoryManager.h; bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1089b80 Function1089b80
// Adapted bodies: none
#include "FreeFunction_1089b80.h"

// Returns the owner's scrap-allocated data pair, creating and initializing it if absent.
Pair_1089b80* Function1089b80(ShapeOwner_1089b80* a_self, bool* a_created)
{
    AutoMemContext context(0x35u);

    Pair_1089b80* const existing = a_self->data18;
    *a_created = (existing == nullptr);
    if (existing == nullptr) {
        auto* const data = static_cast<Pair_1089b80*>(
            GetThreadScrapHeap_cdd7e0(&MemoryManager::Instance(), 0)->Allocate(sizeof(Pair_1089b80), 16));
        data->flags00 = 0;
        data->weight04 = g_defaultWeight_33378e4;
        a_self->data18 = data;
        if (a_self->parent10 != nullptr) {
            InitShapeData_1083d00(a_self, data);
        }
    }

    return a_self->data18;
}

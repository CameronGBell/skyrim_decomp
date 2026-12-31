// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through hkbSequence_b1a510.h and hkbSequencedData.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1a2c0 hkbSequence::update
// Adapted bodies: none.
#include "hkbSequence_b1a2c0.h"

// Moves the time on and applies the four kinds of sequenced data up to it. While the sequence has its own symbol numbers,
// the queue translates them.
void hkbSequence::update(const hkbContext& a_context, float a_timestep)
{
    if (!unkF4) {
        return;
    }
    hkbEventQueue* queue = a_context.eventQueue ? a_context.eventQueue : a_context.character->eventQueue;
    unkF0 += a_timestep;

    hkbSymbolIdMap* previousMap = nullptr;
    bool           previousTakesLocalIds = false;
    if (unkA8._ptr) {
        previousMap = queue->symbolIdMap;
        previousTakesLocalIds = queue->takesLocalIds;
        queue->SetSymbolIdMap(unkA8._ptr, true);
    }

    for (int i = 0; i < unk50._size; ++i) {
        unk50._data[i]->Update(this, a_context, unkF0, *queue, unkA0._ptr, unkB0._data[i]);
    }
    for (int i = 0; i < unk60._size; ++i) {
        unk60._data[i]->Update(this, a_context, unkF0, *queue, unkA0._ptr, unkC0._data[i]);
    }
    for (int i = 0; i < unk70._size; ++i) {
        unk70._data[i]->Update(this, a_context, unkF0, *queue, unkA0._ptr, unkD0._data[i]);
    }
    for (int i = 0; i < unk80._size; ++i) {
        unk80._data[i]->Update(this, a_context, unkF0, *queue, unkA0._ptr, unkE0._data[i]);
    }

    a_context.character->behaviorGraph->copyVariablesToMembersRoot(a_context, false);
    if (unkA8._ptr) {
        queue->SetSymbolIdMap(previousMap, previousTakesLocalIds);
    }
}

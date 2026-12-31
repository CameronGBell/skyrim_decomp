// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2aa40 hkbCharacter::Activate
// CI hash: 0xb2aa40 ?Activate@hkbCharacter@@QEAAXPEAX000@Z
// Adapted bodies: none
#include "hkbCharacter_b2aa40.h"

// Links the behavior graph, if that has not happened yet.
void hkbCharacter::Activate(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4)
{
    hkbBehaviorGraph* graph = behaviorGraph;
    if (graph) {
        hkbCharacterSetup* source = setup;
        if (!graph->isLinked) {
            source->Load(a_unk4);
            graph->Link(a_unk1, a_unk2, a_unk3, a_unk4);
            source->data->eventNames->Add(graph->data);
        }
    }
}

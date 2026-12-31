// Source exposure: mixed (the pinned image listing, community and sibling code via the included headers).
// Code origin: original reconstruction with the list layout from gamebryo/niparticle/NiParticleSystem.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf9a0b0 ModifierList_f9a0b0::~ModifierList_f9a0b0
// CI hash: 0xf9a0b0 ??1ModifierList_f9a0b0@@QEAA@XZ
// Adapted bodies: none.
#include "ModifierList_f9a0b0.h"

// Release every modifier reference and delete the list nodes.
ModifierList_f9a0b0::~ModifierList_f9a0b0()
{
    ModifierNode_f9a0b0* node = head;
    while (node) {
        ModifierNode_f9a0b0* current = node;
        node = node->next;
        if (NiRefObject* modifier = current->element) {
            current->element = nullptr;
            modifier->DecRefCount();
        }
        delete current;
    }
    size = 0;
    head = nullptr;
    tail = nullptr;
}

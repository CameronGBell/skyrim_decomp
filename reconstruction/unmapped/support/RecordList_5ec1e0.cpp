// Source exposure: mixed (the pinned image listing and community, sibling and symbol declarations through project headers, among them FO4 PDB names).
// Code origin: written from the pinned image listing; the list end test IsEnd is adapted from the merged unit named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ec1e0 RecordList::Load
// CI hash: 0x5ec1e0 ?Load@RecordList@@QEAAXPEAUInput@1@@Z
// Adapted bodies: IsEnd follows unmapped/support/Obj5ec010.h (CC0-1.0), via ProcessLists_7828c0 (MIT).
#include "RecordList_5ec1e0.h"

// Restores the list and resolves the saved index to the node holding that record.
void RecordList::Load(Input* source)
{
    const unsigned count = source->ReadCount();
    for (unsigned i = 0; i < count; ++i) {
        Record* record = new Record;
        record->Load(source);
        head.Append(record);
    }

    constexpr std::int16_t kNoSelection = -1;
    std::int16_t index = kNoSelection;
    source->ReadData(&index, sizeof(index), sizeof(index));
    if (index != kNoSelection) {
        Record* choice = nullptr;
        std::int16_t position = 0;
        for (Node* node = &head; node && !IsEnd(node); node = node->next) {
            if (position == index) {
                choice = node->item;
                break;
            }
            ++position;
        }
        for (Node* node = &head; node && !IsEnd(node); node = node->next) {
            if (choice == node->item) {
                selected = node;
                break;
            }
        }
    }
}

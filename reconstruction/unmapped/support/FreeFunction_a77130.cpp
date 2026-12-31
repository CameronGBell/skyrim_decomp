// Source exposure: mixed (the pinned image listing; through the included BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array base comes from the included BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), and BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which this function calls; the bodies stand in bscore/BSTArray_ce0a20.h
// 0xa77130 Functiona77130
// CI hash: 0xa77130 ?Functiona77130@@YAXPEAVModArray_a77130@@@Z
#include "FreeFunction_a77130.h"

// Refreshes each mod entry's checked, missing, and load-order fields from the data handler and sorts a_array by load order.
void Functiona77130(ModArray_a77130* a_array)
{
    ModArray_a77130 temp;
    CopyModArray_a6bbb0(*a_array, temp);
    a_array->ClearAndFree();

    for (std::uint32_t i = 0; i < temp.QSize(); ++i) {
        ModEntry_a77130* const entry = temp[i];
        const char* const name = entry->fileName != nullptr ? entry->fileName : g_emptyString_a77130;
        ModFile_a77130* const file = g_dataHandler_a77130->FindModByFileName(name);

        std::uint32_t loadOrder = 0;
        bool checked = false;
        bool missing;
        if (file != nullptr) {
            checked = file->IsChecked();
            if (file->IsActive()) {
                bool found = false;
                const FileNode_a77130* node = &g_dataHandler_a77130->files;
                while (!found) {
                    if (node == nullptr) {
                        break;
                    }
                    if (node->item == file) {
                        found = true;
                    } else {
                        ++loadOrder;
                    }
                    node = node->next;
                }
                missing = false;
            } else {
                missing = true;
            }
        } else {
            missing = true;
        }

        entry->SetChecked(checked);
        entry->SetMissing(missing);
        entry->SetLoadOrder(loadOrder);

        const std::uint32_t oldSize = a_array->QSize();
        for (std::uint32_t j = 0; j < oldSize; ++j) {
            if ((*a_array)[j]->loadOrder > loadOrder) {
                a_array->InsertCopy(j, entry);
                break;
            }
        }
        if (oldSize == a_array->QSize()) {
            a_array->Add(entry);
        }
    }
}

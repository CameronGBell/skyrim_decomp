// Source exposure: mixed (the pinned image listing and shared headers with community, sibling and symbol-derived names and bodies).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5aa890 Obj5aa890::Function5aa890
// Adapted bodies: none here. Shared array and text bodies are labelled in BSTArray_ce0a20.h and BSString_10d710.h.
// CI hash: 0x5aa890 ?Function5aa890@Obj5aa890@@SAXAEBUItem_5ac640@@@Z
#include "Obj5aa890.h"

// Process the batch or its single source, then notify listeners with the last result.
// The dispatcher must consume the text synchronously. An empty batch reports zero.
void Obj5aa890::Function5aa890(const Item_5ac640& source)
{
    int result = 0;
    {
        Work5aa890 work;
        auto* batch = Lookup5aa890(source);
        if (batch && batch->Ready()) {
            batch->items.CopyTo<BSScrapArrayAllocator>(work);
        } else {
            work.Add(source);
        }

        for (auto item : work) {
            auto status = g_service5aa890->Process(item, false);
            if (status == 0 || status == 7) {
                result = 0;
                Function5890b0(&item, false, false);
                if (g_listener5aa890) {
                    g_listener5aa890->Refresh();
                }
            } else {
                result = -8;
            }
        }
    }
    Message5aa890 text;
    Describe5aa890(source, text);
    auto* argument = &text;
    std::vector<Message5aa890*> arguments;
    arguments.push_back(argument);
    Function15bb460(6, &arguments, result);
}

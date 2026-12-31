// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x594ef0 Obj594ef0::Function594ef0
// Adapted bodies: none
// CI hash: 0x594ef0 ?Function594ef0@Obj594ef0@@QEAAXURequest594ef0@@@Z
#include "Obj594ef0.h"

// Attach each entry's number and text to its request. Deliver an empty result if none were sent.
void Obj594ef0::Function594ef0(Request594ef0 request)
{
    pending = 0;
    ContentArray5b5ff0<Entry594ef0> entries;
    g_store21a36f8->Load(entries);
    for (unsigned i = 0; i < entries.QSize(); ++i) {
        auto key = entries[i].id;
        if (Valid(key) && !Legacy(key)) {
            auto handle = g_client32049c0->Send(8, key.second.c_str(), false);
            if (handle != -1) {
                auto tag = entries[i].tag;
                g_client32049c0->SetNumber(handle, tag.number);
                g_client32049c0->SetText(handle, tag.text.c_str());
                ++pending;
            }
        }
    }
    if (!pending) {
        ContentArray5b5ff0<BSPlatform::BSUserContent> empty;
        Complete(43, empty, request.id, true);
    }
}

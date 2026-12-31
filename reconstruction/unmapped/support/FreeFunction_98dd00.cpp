// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and merged units through the included header).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x98dd00 Function98dd00
// CI hash: 0x98dd00 ?Function98dd00@@YAX_N0M0M@Z

#include "FreeFunction_98dd00.h"

// Makes the payload for the fader menu, fills it in and sends it.
void Function98dd00(bool a_invertFlag, bool a_flagB, float a_valB, bool a_flagC, float a_valA)
{
    const ScopedCtx_147420 context(kMessageMemoryContext);

    auto* const data = static_cast<FaderData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->faderData));
    data->flag24 = !a_invertFlag;
    data->flag25 = a_flagB;
    data->flag26 = a_flagC;
    data->val20 = a_valB;
    data->val1C = a_valA;
    data->sub_1408D7790();
}

// Source exposure: mixed (pinned image listing, CrashLogger PDB, community declarations, sibling code and symbols through the included headers).
// Code origin: original actor creation with the allocation context via bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as labelled in AutoMemContext.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// 0x3d86b0 GetTemporaryActor_3d86b0
// CI hash: 0x3d86b0 ?GetTemporaryActor_3d86b0@@YAPEAVActor_3d86b0@@XZ
// Adapted bodies: allocation context through AutoMemContext.h.
#include "FreeFunction_3d86b0.h"

// Create the temporary actor and remember its handle on first use.
Actor_3d86b0* GetTemporaryActor_3d86b0()
{
    constexpr std::uint32_t kActorContext = 90;
    AutoMemContext context(kActorContext);
    if (!g_temporaryActor_3d86b0) {
        g_temporaryActor_3d86b0 = new Actor_3d86b0(false);
        g_temporaryActor_3d86b0->SetTemporary();
        g_temporaryHandle_3d86b0 = g_temporaryActor_3d86b0->CreateRefHandle();
    }
    return g_temporaryActor_3d86b0;
}

// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_1628a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1628a0 Function1628a0

#include "FreeFunction_1628a0.h"

// Updates or inserts a keyed float value in the list's extra-data array under a write lock.
void Function1628a0(ExtraList_1628a0* a_self, const Handle_1628a0& a_key, float a_value)
{
    AutoMemContext        memCtx(0x61u);
    WriteLockGuard_1628a0 guard(&a_self->lock18);

    if (a_key == g_invalidHandle_3230774) {
        return;
    }

    Extra_1628a0* extra = a_self->GetExtra_17e840(0x1Du);
    if (extra == nullptr) {
        extra = new Extra_1628a0();
        a_self->AddExtra_17e0e0(extra);
    }

    const std::uint32_t found = extra->entries10.FindKey(a_key);
    if (found < extra->entries10.QSize()) {
        extra->entries10[found].value04 = a_value;
    } else {
        extra->entries10.Add(Pair_1628a0(a_key, a_value));
    }
}

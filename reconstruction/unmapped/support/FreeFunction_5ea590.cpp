// Source exposure: mixed (community headers, CrashLogger PDB names, 2013 symbol map names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ea590 Function5ea590
// Adapted bodies: none
#include "FreeFunction_5ea590.h"

// Fades out and records table sound handles missing from the target's active list.
std::int32_t Function5ea590(const ScatterTable_5ea590* a_table, Target5ea590* a_out)
{
    for (ScatterIterator_5ea590 it = a_table->begin(), end = a_table->end(); it != end; ++it) {
        BSSoundHandle_5ea590* const sound = it.entry->value;
        const std::uint32_t         id    = it.entry->key;
        if (a_out->unk20 && a_out->unk20->Find(id) == BSTArrayBase::kNoIndex) {
            sound->FadeOutAndRelease(BSAudioUtil_5ea590::ClampFadeTimeSeconds(g_fadeSeconds20b4ad8));
            a_out->Add(id);
        }
    }
    return 1;
}

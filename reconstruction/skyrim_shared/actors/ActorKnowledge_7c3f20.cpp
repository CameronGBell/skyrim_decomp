// Source exposure: mixed (class names from the image's RTTI; community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c3f20 ActorKnowledge::ReleaseAll
// CI hash: 0x7c3f20 ?ReleaseAll@ActorKnowledge@@SAXXZ
// Adapted bodies: none known. The resemblances the origin check reports for the inline helpers are listed in the header; none of those bodies was opened.
#include "ActorKnowledge_7c3f20.h"

// Detaches the tracked records first, since dropping the list can destroy them.
void ActorKnowledge::ReleaseAll()
{
    for (std::uint32_t elementIndex = 0; elementIndex < g_trackedKnowledge3250810._size; ++elementIndex) {
        g_trackedKnowledge3250810[elementIndex]->DetachFromActors();
    }
    g_trackedKnowledge3250810.clear();
}

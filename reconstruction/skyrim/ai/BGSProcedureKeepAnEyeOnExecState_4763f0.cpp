// Source exposure: mixed (the public Fallout 4 sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4763f0 BGSProcedureKeepAnEyeOnExecState::SaveGame
// Adapted bodies: the steps of SaveGame, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:734
#include "BGSProcedureKeepAnEyeOnExecState_4763f0.h"

// Writes the place that is watched and the place where the pursuit ends, each behind a flag that says whether there is one.
void BGSProcedureKeepAnEyeOnExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void*)
{
    const bool hasObservationLoc = pObservationLoc != nullptr;
    a_buffer->SaveValue(hasObservationLoc);
    if (hasObservationLoc) {
        Function639b90(a_buffer, pObservationLoc->GetTypeName(), 0);
        pObservationLoc->SaveGame(a_buffer);
    }

    const bool hasEndPursuitLoc = pEndPursuitLoc != nullptr;
    a_buffer->SaveValue(hasEndPursuitLoc);
    if (hasEndPursuitLoc) {
        Function639b90(a_buffer, pEndPursuitLoc->GetTypeName(), 0);
        pEndPursuitLoc->SaveGame(a_buffer);
    }
}

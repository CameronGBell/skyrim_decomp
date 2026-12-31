// Source exposure: mixed (the public Fallout 4 sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:734
// BGSProcedureKeepAnEyeOnExecState::SaveGame, pObservationLoc, pEndPursuitLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureKeepAnEyeOnExecState: EXE_RTTI
// hasObservationLoc, hasEndPursuitLoc, a_buffer, a_context: GUESS(low)
// IProcedureTreeExecState, BGSSaveGameBuffer, IAIWorldLocation, Function639b90: from skyrim/ai/BGSProcedureWanderExecState_495060.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "BGSProcedureWanderExecState_495060.h"

// The state of a procedure that keeps watching a place. Declared again: the merged header of the class has no save function.
class BGSProcedureKeepAnEyeOnExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x4763f0

    IAIWorldLocation* pObservationLoc;  // 08
    IAIWorldLocation* pEndPursuitLoc;   // 10
};
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, pObservationLoc) == 0x08, "pObservationLoc offset");
static_assert(sizeof(BGSProcedureKeepAnEyeOnExecState) == 0x18, "BGSProcedureKeepAnEyeOnExecState size");

// Source exposure: mixed (community declarations through the included headers; sibling symbol-file and sibling source names through them; the pinned image listing; run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureHover: EXE_RTTI STANDIN; a partial view with the slots up to this one
// BGSProcedureHoverExecState: EXE_RTTI STANDIN
// pTargetLocation, spPathRequest, bHasPathingRequest: SYMBOLS(fo4-pdb); as in skyrim/ai/BGSProcedureHoverExecState_475600.h, here with a base class and a counted request
// BSPathingRequest: EXE_RTTI STANDIN; only the destructor is declared
// InitActorAnimPose: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); as in skyrim/ai/IProcedure.h, which names this class for the slot
// a_context: GUESS(low)
// BGSProcessContext, BGSProcessParams, BGSProcedureBase, IProcedureTreeExecState: from skyrim/ai/BGSProcedureBase_477d50.h, labelled there
// Actor, FLY_STATE, GetFlyState, kHovering, kCruising, Function673b40, StartFlight, BSTSmartPointer, BSIntrusiveRefCounted: from bsscript/Actor_6c5220.h and its includes, labelled there
#pragma once

#include <cstddef>

#include "bsscript/Actor_6c5220.h"
#include "skyrim/ai/BGSProcedureBase_477d50.h"

// Only what the release needs.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

class IAIWorldLocation;

// What an actor remembers while it hovers.
class BGSProcedureHoverExecState : public IProcedureTreeExecState
{
public:
    const IAIWorldLocation*           pTargetLocation;     // 08
    BSTSmartPointer<BSPathingRequest> spPathRequest;       // 10
    bool                              bHasPathingRequest;  // 18
};
static_assert(offsetof(BGSProcedureHoverExecState, spPathRequest) == 0x10, "BGSProcedureHoverExecState::spPathRequest offset");

// The package procedure that makes a flying actor stay in the air at a place.
class BGSProcedureHover : public BGSProcedureBase
{
public:
    // Sends a flying actor back to cruising or keeps it hovering, and drops the path request.
    virtual void InitActorAnimPose(BGSProcessContext& a_context);  // 0B, compared: 0x474aa0
};

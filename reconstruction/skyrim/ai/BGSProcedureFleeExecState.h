// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers; Fallout 4 sibling (f4_decomp) names through IProcedureTreeExecState.h and BGSProcedureFlee_469970.h).
// Code origin: original; the size is the one the image's creator allocates
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFleeExecState: EXE_RTTI STANDIN; the template argument of the image's creator, a partial view whose constructor is out of line
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk60, unk68, unk6A, unk6D, FindNearestAvoidRef, a_source: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_3_o2.cpp:1690
// AvoidRefsA, bUseDynamicGoalLocation, bForgetDeadThreats: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim/ai/BGSProcedureFlee_469970.h
// BSPointerHandle: from BSPointerHandleManagerInterface.h, labelled there. TESObjectREFR: from Actor.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstdint>

#include "IProcedureTreeExecState.h"
#include "../../bscore/BSTArray_ce0a20.h"

class TESObjectREFR;
template <class T>
class BSPointerHandle;

class BGSProcedureFleeExecState : public IProcedureTreeExecState
{
public:
    BGSProcedureFleeExecState();

    BSPointerHandle<TESObjectREFR> FindNearestAvoidRef(BSPointerHandle<TESObjectREFR> a_source);  // compared: 0x46b910

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    BSTArray<BSPointerHandle<TESObjectREFR>, BSTArrayHeapAllocator> AvoidRefsA;  // 48
    std::uint64_t unk60;                    // 60
    std::uint8_t  unk68;                    // 68
    bool          bUseDynamicGoalLocation;  // 69
    std::uint8_t  unk6A[2];                 // 6A
    bool          bForgetDeadThreats;       // 6C
    std::uint8_t  unk6D[3];                 // 6D
};
static_assert(offsetof(BGSProcedureFleeExecState, AvoidRefsA) == 0x48, "avoidance array offset");
static_assert(offsetof(BGSProcedureFleeExecState, bUseDynamicGoalLocation) == 0x69, "dynamic goal flag offset");
static_assert(offsetof(BGSProcedureFleeExecState, bForgetDeadThreats) == 0x6C, "dead threat flag offset");
static_assert(sizeof(BGSProcedureFleeExecState) == 0x70, "the size the creator allocates");

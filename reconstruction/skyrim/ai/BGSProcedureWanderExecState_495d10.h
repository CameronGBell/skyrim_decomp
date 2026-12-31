// Source exposure: mixed (community declarations; CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151ed through merged units; merged units and the sources their headers name; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the bodies of the included headers that it runs are listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureWanderExecState, IAIWorldLocation: EXE_RTTI STANDIN; partial views
// TES, TES::GetWaterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// IAIWorldLocation::IsInSameSpaceAs: GUESS(low); as in the merged skyrim/ai/BGSProcedureFlee_469970.h
// IAIWorldLocation::GetLocation, IAIWorldLocation::GetCell, IAIWorldLocation::GetWorldSpace, IAIWorldLocation::GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/BGSProcedureFlee_469970.h
// SetFlag, a_attributes, a_flag, a_set, kSwimmingBit, kGoalKindPoint, kPathingMemoryContext, HandleState123, location, delayTimer, pathRequest, g_tes32303b8, Slot00, Slot01, Slot02, Slot04, Slot05, Slot06, a_context, a_rideHorse, a_actor, a_position, a_cell: GUESS(low)
// Adapted bodies: none of this unit's own; through the included headers, AutoMemContext::AutoMemContext and ~AutoMemContext from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 and the NiPoint3 members of momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (both CC0-1.0), which stand in bscore/AutoMemContext.h and gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:5789 resembles SetFlag (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:487 resembles SetFlag (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim/ai/BGSProcedurePatrol_47a880.h"
#include "unmapped/support/FreeFunction_41d990.h"

class TES
{
public:
    float GetWaterHeight(const NiPoint3& a_position, TESObjectCELL* a_cell);  // callee at 0x1a6130
};

extern TES* g_tes32303b8;  // data at 0x32303b8

// A place in the world that a procedure makes for itself. Partial view: the later virtual functions are left out.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual bool IsInSameSpaceAs(Actor* a_actor);        // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual const NiPoint3& GetLocation() const;         // 07
    virtual TESObjectCELL*  GetCell() const;             // 08
    virtual TESWorldSpace*  GetWorldSpace() const;       // 09
    virtual float           GetRadius() const;           // 0A
};

// What the wander procedure keeps between updates of one actor.
class BGSProcedureWanderExecState : public IProcedureTreeExecState
{
public:
    void HandleState123(BGSProcessContext& a_context, bool a_rideHorse);  // compared: 0x495d10

    IAIWorldLocation*               location;      // 08; where to wander to
    float                           delayTimer;          // 10
    BSTSmartPointer<PathingRequest> pathRequest;  // 18
};
static_assert(offsetof(BGSProcedureWanderExecState, delayTimer) == 0x10, "BGSProcedureWanderExecState::delayTimer offset");
static_assert(offsetof(BGSProcedureWanderExecState, pathRequest) == 0x18, "BGSProcedureWanderExecState::pathRequest offset");

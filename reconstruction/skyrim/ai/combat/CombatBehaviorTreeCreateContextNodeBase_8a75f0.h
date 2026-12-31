// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the node template comes from the header of the other instances, the body from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatController_8a75f0, CombatState_8a75f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); views of CombatController and CombatState with the members used here
// CombatController_8a75f0::combatState, CombatState_8a75f0::isFleeing: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController_8a75f0::unk00, CombatState_8a75f0::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

struct CombatState_8a75f0
{
    std::uint8_t unk00[4];   // 00
    bool         isFleeing;  // 04
};
static_assert(offsetof(CombatState_8a75f0, isFleeing) == 0x4, "CombatState_8a75f0::isFleeing offset");

struct CombatController_8a75f0
{
    std::uint64_t       unk00;        // 00
    CombatState_8a75f0* combatState;  // 08
};
static_assert(offsetof(CombatController_8a75f0, combatState) == 0x8, "CombatController_8a75f0::combatState offset");

// The flee instance clears the actor's flee state before it destroys the context.
template <>
class CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlee> : public CombatBehaviorTreeNode
{
public:
    void Exit(CombatBehaviorThread* a_thread) override;  // compared: 0x8a75f0
};

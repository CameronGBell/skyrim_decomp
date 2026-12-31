// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureHover, BGSProcedureHover::Function474830, BGSProcedureHover::Function45c070, Unlock496600::unk00, Unlock496600::state, ProcedureState, ProcedureState::unk00, ProcedureState::target, ProcedureState::HasReadyTarget, ProcedureTarget, ProcedureTarget::Slot00 to ProcedureTarget::Slot18, a_context, a_unused, a_target, state: GUESS(low)
// Unlock496600, Unlock496600::Function496600: GUESS(low) STANDIN; the names of the matched callee's own unit
#pragma once

#include <cstddef>
#include <cstdint>
#include "ProcedureTarget_474830.h"

struct ProcedureState
{
    // Returns whether a target is set and reports itself ready.
    bool HasReadyTarget() const { return target && target->Slot18(); }

    std::uint64_t    unk00;   // 00
    ProcedureTarget* target;  // 08
};

// The procedure's call context; the matched callee's unit names it Unlock496600.
class Unlock496600
{
public:
    // Marks the step as finished.
    void Function496600();

    std::uint64_t   unk00;  // 00
    ProcedureState* state;  // 08
};
static_assert(0x08 == offsetof(Unlock496600, state), "the state pointer sits at 08");

class BGSProcedureHover
{
public:
    // guess: looks a target up for the procedure and stores it through a_target.
    void Function45c070(Unlock496600* a_context, void* a_unused, ProcedureTarget** a_target);

    // Finds a target when none is ready, and marks the step finished when there still is none.
    void Function474830(Unlock496600* a_context);
};

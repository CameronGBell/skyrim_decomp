// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureUnlock, BGSProcedureUnlock::Function476cf0, BGSProcedureUnlock::Slot00 to BGSProcedureUnlock::Slot09, ProcedureContext, ProcedureContext::unk00, ProcedureContext::state, ProcedureState, ProcedureState::unk00, ProcedureState::target, ProcedureState::HasReadyTarget, ProcedureState::Function476fd0, ProcedureTarget, ProcedureTarget::Slot00 to ProcedureTarget::Slot18, a_context, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "ProcedureTarget_474830.h"

struct ProcedureContext;

struct ProcedureState
{
    // Returns whether a target is set and reports itself ready.
    bool HasReadyTarget() const { return target && target->Slot18(); }

    // guess: carries out the step on the ready target.
    void Function476fd0(ProcedureContext* a_context);

    std::uint64_t    unk00;   // 00
    ProcedureTarget* target;  // 08
};

struct ProcedureContext
{
    std::uint64_t   unk00;  // 00
    ProcedureState* state;  // 08
};
static_assert(0x08 == offsetof(ProcedureContext, state), "the state pointer sits at 08");

class BGSProcedureUnlock
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09(ProcedureContext* a_context);  // 09

    // Runs the step at once when the target is ready; otherwise prepares it with slot 9 and runs the step if that made it ready.
    void Function476cf0(ProcedureContext* a_context);
};

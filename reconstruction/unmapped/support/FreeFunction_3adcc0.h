// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_3ade60.h and bscore/MemoryManager.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0x3ade60 (unmapped/support/FreeFunction_3ade60.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function3adcc0, a_trigger, a_target, a_value: GUESS(low)
// CondParams_3ade60, Event_3ade60, EventHolder_3ade60, GetEventHolder_1da8f0, Payload_3ade60, PayloadPtr_3ade60, TargetForm_3ade60, Trigger_3ade60, g_player_3ade60, MemoryManager, Allocate, Instance, cond00, Eval_4a6e70, SendEvent_3ae2b0, active10, cond00, extra98, formId14, queued11, ready12, sourceCB8: from the included headers, labelled there
// a_form, a_size, a_subject, evt, formId, holder, params, payload, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_3ade60.h"

// The parameters for the conditions of a form: they carry its extra data. Conditions without a form carry none.
inline CondParams_3ade60::CondParams_3ade60(void* a_subject, void* a_target, const TargetForm_3ade60* a_form) :
    CondParams_3ade60(a_subject, a_target, a_form ? a_form->extra98 : nullptr)
{}

// The payloads lie on the game heap.
inline void* Payload_3ade60::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

bool Function3adcc0(Trigger_3ade60* a_trigger, TargetForm_3ade60* a_target, std::uint32_t a_value);  // compared: 0x3adcc0

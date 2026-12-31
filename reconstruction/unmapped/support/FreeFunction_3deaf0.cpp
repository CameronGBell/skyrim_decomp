// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3deaf0 Function3deaf0
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h names the sources of its bodies.
#include "FreeFunction_3deaf0.h"

namespace {

// Tests whether a reference passes deletion, reservation, corpse, disabled, and ignored filters.
inline bool PassesFilters(
    Ref_3deaf0* a_ref,
    bool        a_allowDead,
    bool        a_allowDisabled,
    bool        a_allowReserved,
    bool        a_allowIgnored)
{
    bool ok = true;
    if (a_ref->IsDeleted() || a_ref->IsMarkedForDelete()) {
        return false;
    }
    if (!a_allowReserved && IsReserved_3d5810(a_ref->formID14)) {
        return false;
    }
    if (!a_allowDead) {
        Actor_3deaf0* actor = a_ref->AsActor();
        if (actor != nullptr && actor->IsDead(false)) {
            if (!actor->CheckFlag_2f3830() ||
                !actor->CheckCorpse_6a0e40(g_calendar_21a05d0->GetHoursPassed_646040(), false)) {
                return false;
            }
        }
    }
    if (!a_allowDisabled) {
        ok = !a_ref->IsDisabled();
    }
    if (ok && !a_allowIgnored) {
        ok = !a_ref->IsIgnored();
    }
    return ok;
}

}  // namespace

// Filters a cell reference against quest alias conditions and flags, records matching handles, and enforces a time budget.
std::uint32_t Function3deaf0(Visitor_3deaf0* a_self, Ref_3deaf0* a_ref)
{
    std::uint32_t result = 1;
    if (a_self->resumeRef58 != nullptr) {
        if (a_ref == a_self->resumeRef58) {
            a_self->resumeFormID50 = 0;
            a_self->resumeRef58 = nullptr;
            a_self->resumed64 = true;
        }
        return result;
    }

    if (a_ref == nullptr || a_ref == g_player_3deaf0 || a_ref->IsDeleted() || a_ref->IsMarkedForDelete()) {
        return result;
    }

    a_self->currentRef00 = a_ref;
    if (a_self->conditions48 == nullptr || a_self->conditions48->Run_4a6e70(a_self)) {
        if (PassesFilters(
                a_ref,
                a_self->allowDead60,
                a_self->allowDisabled61,
                a_self->allowReserved62,
                a_self->allowIgnored63)) {
            std::uint32_t handle;
            a_self->outHandles38->AddUnchecked(*a_ref->CreateRefHandle_2f60c0(&handle));
        }
    }

    TimeBudget_3deaf0* budget = a_self->budget40;
    if (budget != nullptr && budget->HasExpired()) {
        a_self->resumeFormID50 = a_ref->formID14;
        result = 0;
    }

    return result;
}

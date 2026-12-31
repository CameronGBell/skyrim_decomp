// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock and BSSpinLockGuard from bscore/BSSpinLockGuard_14b8dd0.h (MIT); scatter-table walk follows skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1acc70 Function1acc70
// Adapted bodies: none.
#include "FreeFunction_1acc70.h"

// Locks a_self's reference set and updates visibility/flag state on loaded 3D references according to *a_flag.
std::uint32_t Function1acc70(Cell_1acc70* a_self, const bool* a_flag)
{
    const BSSpinLockGuard guard(a_self->spinLock120);
    auto                  visit = [a_flag](Ref_1acc70* const& a_ref) -> std::uint32_t {
        if (a_ref && a_ref->Get3D_70()) {
            if ((a_ref->baseObj40 && a_ref->baseObj40->BaseSlot42()) ||
                (a_ref->extraList70.GetPrimitive_16d850() && a_ref->baseObj40 && a_ref->baseObj40->formType1A == BaseForm_1acc70::kActivatorType)) {
                Ref_1acc70* const ref = a_ref;
                const bool        flag = *a_flag;
                ref->Get3D_70()->SetFlag0(flag);
            } else if (a_ref->Check_2ffa40()) {
                a_ref->SetFlag_26eca0(*a_flag);
            }
        }
        return 1u;
    };
    return a_self->refs90.ForEach(visit);
}

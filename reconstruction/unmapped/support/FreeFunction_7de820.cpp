// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; contact handle lookup follows unmapped/support/ContactCounter7de9e0_7de9e0.cpp (CC0-1.0); BSTArray from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7de820 Function7de820
// Adapted bodies: none.
#include "FreeFunction_7de820.h"

// Records a contact between the collidable owner (formType 0x45) and a_second, creating and processing an impact entry on first contact.
void Function7de820(void* a_self, const hkpCollidable_7de820* a_first, const hkpCollidable_7de820* a_second, void* a_third)
{
    (void)a_self;
    (void)a_third;
    Reference_7de820* const reference = FindCollidableRef_404740(a_first);
    if (reference && reference->formType1A == Reference_7de820::kOwnerType) {
        Owner_7de820* const     owner = static_cast<Owner_7de820*>(reference);
        Reference_7de820* const other = FindCollidableRef_404740(a_second);
        const Handle_7de820     handle = GetHandle_7de820(other);
        std::uint32_t           index = FindContact_7de820(owner->contacts1E8, handle);
        if (index >= owner->contacts1E8.QSize()) {
            index = owner->contacts1E8.Add(CountedHandle_7de820(handle));
            const Vec3_7de820        negVel{ -owner->velF8.x, -owner->velF8.y, -owner->velF8.z };
            ImpactData_7de820* const impact = owner->AddImpact_BD(other, &other->pos54, &negVel, a_second, 0xFFFFFFFFu, false);
            if (impact) {
                const std::uint32_t material = GetMaterial_7f7180(impact);
                bool                outFlag;
                ProcessImpact_800e00(owner, other, impact, &impact->normal0C, impact->unk34, material, &outFlag);
            }
        }
        ++owner->contacts1E8[index].count04;
    }
}

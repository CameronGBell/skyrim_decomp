// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names and shared headers with sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfec7b0 NiBSBoneLODController::ProcessClone
// CI hash: 0xfec7b0 ?ProcessClone@NiBSBoneLODController@@UEAAXAEAVNiCloningProcess@@@Z
// Adapted bodies: none
// clone, group, newGroup, bone, entry, level: GUESS(low)
#include "NiBSBoneLODController_fec7b0.h"

// Gives the copy its own bone groups, filled with the copies of the bones, and sets its level again.
void NiBSBoneLODController::ProcessClone(NiCloningProcess& a_cloning)
{
    NiTimeController::ProcessClone(a_cloning);

    NiBSBoneLODController* clone = static_cast<NiBSBoneLODController*>(a_cloning.cloneMap.Get(this));

    for (std::uint32_t i = 0; i < groups.end; ++i) {
        BoneGroup* group = groups.data[i];
        if (group) {
            auto* newGroup = new BoneGroup;
            clone->groups.SetAtGrow(i, newGroup);
            for (std::uint32_t j = 0; j < group->size; ++j) {
                NiObject* bone = group->data[j];
                if (bone) {
                    if (auto* entry = a_cloning.cloneMap.Find(bone)) {
                        newGroup->Add(entry->value);
                    } else {
                        // A bone without a copy leaves an empty place, too.
                        newGroup->Add(nullptr);
                    }
                } else {
                    newGroup->Add(nullptr);
                }
            }
        } else {
            clone->groups.SetAtGrow(i, nullptr);
        }
    }

    const std::uint32_t level = clone->current;
    clone->current = 0xFFFFFFFF;
    clone->SetLOD(static_cast<std::int32_t>(level));
}

// Source exposure: mixed (community headers; the public Fallout 4 and FNV sibling decompilations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf58510 NiControllerSequence::PopulatePoseSequence
// Adapted bodies: NiControllerSequence::PopulatePoseSequence (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f4.cpp:281, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_5_f4.cpp:281
#include "NiControllerSequence_f58510.h"

// Fills another sequence with interpolators that hold the present pose of this one. The array size and the sequence to synchronize are not used.
void NiControllerSequence::PopulatePoseSequence(NiControllerSequence* a_poseSequence, std::uint32_t, NiControllerSequence*, bool a_removeInterpolators)
{
    if (a_removeInterpolators) {
        for (std::uint32_t i = 0; i < a_poseSequence->arraySize; ++i) {
            a_poseSequence->RemoveInterpolator(i);
        }
    }
    a_poseSequence->SetCycleType(cycleType);
    a_poseSequence->SetFrequency(GetFrequency());
    a_poseSequence->SetBeginKeyTime(GetBeginKeyTime());
    a_poseSequence->SetEndKeyTime(GetEndKeyTime());
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        InterpArrayItem&          item = interpArray[i];
        NiInterpController* const controller = item.interpCtlr;
        if (item.interpolator && controller) {
            const IDTag&        idTag = idTagArray[i];
            const std::uint16_t index = controller->GetInterpolatorIndexByIDTag(idTag);
            if (index != g_invalidInterpolatorIndex1a5318c) {
                NiInterpolator* const poseInterpolator = controller->CreatePoseInterpolator(index);
                const std::uint32_t   newIndex = a_poseSequence->AddInterpolator(poseInterpolator, IDTag(), kNoPriority);
                InterpArrayItem&      newItem = a_poseSequence->interpArray[newIndex];
                newItem.blendInterp = item.blendInterp;
                newItem.interpCtlr = item.interpCtlr;
                newItem.priority = item.priority;
            }
        }
    }
}

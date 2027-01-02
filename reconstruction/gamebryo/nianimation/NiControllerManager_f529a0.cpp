// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_f_o2.cpp:362
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf529a0 NiControllerManager::ClearTempBlendSequences
// Adapted bodies: NiControllerManager::ClearTempBlendSequences, ControllerSequencePtr::~ControllerSequencePtr
#include "NiControllerManager_f529a0.h"

// Stops the temporary sequences that were made for blending and removes them from the manager.
void NiControllerManager::ClearTempBlendSequences()
{
    for (std::uint32_t i = 0; i < tempBlendSeqs.GetSize(); ++i) {
        NiControllerSequence* const sequence = tempBlendSeqs.GetAt(i);
        if (sequence->state != NiControllerSequence::AnimState::kInactive) {
            sequence->Deactivate(0.0f, false);
        }
        // Receives the manager's reference and releases it at the end of this pass.
        ControllerSequencePtr removed;
        RemoveSequence(sequence, removed);
    }
    tempBlendSeqs.RemoveAll();
}

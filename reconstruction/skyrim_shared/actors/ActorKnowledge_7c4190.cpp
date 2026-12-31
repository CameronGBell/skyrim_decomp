// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows the merged ActorKnowledge_7c4030 and DetectionState_7c6510 units; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7c4190 ActorKnowledge::Function7c4190
// Adapted bodies: none
#include "ActorKnowledge_7c4190.h"

void ActorKnowledge::Function7c4190(BGSLoadGameBuffer* a_buffer)
{
    Function442b40(a_buffer, &owner);
    Function442b40(a_buffer, &target);
    a_buffer->LoadDataEndian(&flags, 4, 4);
    detectionQueuedTimeStamp.LoadGame(a_buffer);
    bool hasState = false;
    a_buffer->LoadDataEndian(&hasState, 1, 1);
    if (hasState) {
        DetectionState* state = new DetectionState();
        detectionState.Assign(state);
        detectionState.pointee->LoadFromSaveGame_14071B010(a_buffer);
    }
    if (g_unqueuedTime17f4248 != detectionQueuedTimeStamp.timeStamp) {
        g_detectionQueue3250828->Enqueue(this);
    }
}

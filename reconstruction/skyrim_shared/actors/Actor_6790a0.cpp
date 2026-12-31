// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2_mnipoint3.cpp:189
// 0x6790a0 Actor::InitializeChairBedQuickPosition
// CI hash: 0x6790a0 ?InitializeChairBedQuickPosition@Actor@@QEAA?AW4QUICK_FURN_INIT@@XZ
// Adapted bodies: Actor::InitializeChairBedQuickPosition follows f4blk_140d70000_9_o2_mnipoint3.cpp:189 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Actor_6790a0.h"

// Moves the actor to the marker of the furniture it uses and turns it the way the marker faces. An actor that neither sits nor sleeps
// lets go of the furniture instead.
QUICK_FURN_INIT Actor::InitializeChairBedQuickPosition()
{
    QUICK_FURN_INIT result = PositionFailed;
    if (GetProcessLevel() <= kHighestQuickLevel && currentProcess) {
        if (IsStateBetween(actorState1.sitSleepState, SIT_SLEEP_STATE::kWantToSit, SIT_SLEEP_STATE::kIsSitting) ||
            IsStateBetween(actorState1.sitSleepState, SIT_SLEEP_STATE::kWantToSleep, SIT_SLEEP_STATE::kIsSleeping)) {
            ObjectRefHandlePtr  furniture(currentProcess->GetOccupiedFurniture());
            const std::uint32_t markerIndex = currentProcess->Function7252c0();
            if (furniture) {
                const TESBoundObject* base = furniture->data.objectReference;
                if (furniture->Get3D2()) {
                    if (base) {
                        const BSFurnitureMarker* marker = BSFadeNode::GetFurnitureMarkerAt(static_cast<BSFadeNode*>(furniture->Get3D2()), markerIndex);
                        if (marker) {
                            ClearPath();

                            // The marker is placed as if the furniture had its normal size.
                            NiTransform furnitureTransform;
                            furniture->GetTransform(furnitureTransform);
                            furnitureTransform.scale = 1.0f;

                            // The marker's height is left out, so the actor stands on the level of the furniture.
                            NiPoint3 offset(marker->offset);
                            offset.z = 0.0f;
                            const NiTransform markerTransform(offset, marker->heading);
                            const NiTransform start = furnitureTransform * markerTransform;

                            float angleX;
                            float angleY;
                            float angleZ;
                            start.rotate.ToEulerAnglesZXY(angleZ, angleX, angleY);
                            SetRotationZ(angleZ);
                            SetPosition(start.translate, true);
                            result = PositionSucceeded;
                        }
                    }
                } else if (furniture->IsPerch()) {
                    result = PositionSucceeded;
                } else if (furniture->parentCell && furniture->parentCell->cellState >= kLoadedCell) {
                    result = AwaitingFurniture;
                }
            }
        } else {
            StopInteractingQuick(true);
        }
    }
    return result;
}

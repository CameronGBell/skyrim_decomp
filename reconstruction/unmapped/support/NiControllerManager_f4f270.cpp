// Source exposure: mixed (pinned image, community and sibling headers, symbol and CrashLogger names).
// Code origin: follows gamebryo/nianimation/NiControllerManager_f4f100.h and the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf4f270 NiControllerManager::CopyMembers
// CI hash: 0xf4f270 ?CopyMembers@NiControllerManager@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: CopyMembers from gamebryo/nianimation/NiControllerManager_f4f100.h, based on TaylorTurnerIT at 5af8de9cec (CC0-1.0).
#include "NiControllerManager_f4f270.h"

// Preserve the cumulative setting and clone the sequences and object palette.
void NiControllerManager::CopyMembers(NiControllerManager* dest, NiCloningProcess& cloning)
{
    NiTimeController::CopyMembers(dest, cloning);
    dest->cumulative = cumulative;
    for (std::uint32_t index = 0; index < sequenceArray.GetSize(); ++index) {
        NiControllerSequence* sequence = sequenceArray.GetAt(index);
        if (sequence) {
            auto* clone = static_cast<NiControllerSequence*>(sequence->CreateClone(cloning));
            dest->AddSequence(clone, kEmptyFixedString, false);
        }
    }
    if (objectPalette) {
        dest->objectPalette = static_cast<NiAVObjectPalette*>(objectPalette->CreateClone(cloning));
    }
}

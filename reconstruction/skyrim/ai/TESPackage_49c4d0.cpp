// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49c4d0 TESPackage::IsInterruptPackage
// CI hash: 0x49c4d0 ?IsInterruptPackage@TESPackage@@QEBA_NXZ
// Adapted bodies: none
#include "TESPackage_49c4d0.h"

// Returns true for the procedure types that the header lists: those from kActivate through kCannibal, but for two that the
// community header has between them. Returns false for every other type.
bool TESPackage::IsInterruptPackage() const
{
    bool interrupt = false;
    switch (packData.packType) {
    case kActivate:
    case kAlarm:
    case kFlee:
    case kTrespass:
    case kSpectator:
    case kReactToDead:
    case kDoNothing:
    case kInGameDialogue:
    case kSurface:
    case kAvoidPlayer:
    case kReactToDestroyedObject:
    case kReactToGrenadeOrMine:
    case kStealWarning:
    case kPickPocketWarning:
    case kMovementBlocked:
    case kVampireFeed:
    case kCannibal:
        interrupt = true;
        break;
    default:
        break;
    }
    return interrupt;
}

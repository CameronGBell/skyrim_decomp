// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations; sibling sources momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed; merged units of this project).
// Code origin: reconstructed from the pinned image listing; the list bodies and UpdateShotsPerSecond are adapted as named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// object: GUESS(low)
// Adapted bodies: none in this file; MiddleHighProcessData::UpdateShotsPerSecond and BSSimpleList::~BSSimpleList, GetItem, RemoveAll, RemoveHead, IsEmpty and Remove are in ActorProcess_726820.h, which names their sources
// 0x726820 ActorProcess::ResetPackageState726820
#include "ActorProcess_726820.h"

// An actor that is processed in detail also loses its idle, its movement state and its furniture.
void ActorProcess::ResetPackageState726820(Actor* a_actor)
{
    if (middleHigh) {
        middleHigh->unk308 = 2;
        if (a_actor && GetUnk327()) {
            StopCurrentIdle(a_actor, false);
            SetUnk327(false);
        }
        SetCurrentActionComplete(false);
        ClearTarget();
        ClearMovementStopped_140651490();
        Function71a600(middleHigh);
        SetPackageDone(false);
        middleHigh->currentPackageSpell = nullptr;
        delete acquireObject;
        acquireObject = nullptr;
        a_actor->Function6a6c90();
        a_actor->unkCC_2 = 0;
        UpdateShotsPerSecond(false);
        middleHigh->bDoneClothesChange = false;
        while (!objects.IsEmpty()) {
            ObjectstoAcquire* const object = objects.GetItem();
            delete object;
            objects.Remove(object, nullptr, nullptr);
        }
        middleHigh->unk210 = nullptr;
        middleHigh->unk31E = false;
        middleHigh->unk31F = false;
        middleHigh->refListChairBed.RemoveAll(nullptr, nullptr);
        genericLocations.RemoveAll(nullptr, nullptr);
        reference118 = g_invalidHandle219e55c;
        if (a_actor->GetSitSleepState() == SIT_SLEEP_NORMAL && GetOccupiedFurniture()) {
            ClearFurniture(a_actor);
        }
        Function6fe8b0(true);
    } else {
        SetCurrentActionComplete(false);
        SetPackageDone(false);
        SetTargetActivated(false);
        ClearTarget();
        reference118 = ObjectRefHandle();
        if (acquireObject) {
            delete acquireObject;
            acquireObject = nullptr;
        }
        if (savedAcquireObject) {
            objects.Remove(savedAcquireObject, nullptr, nullptr);
            delete savedAcquireObject;
            savedAcquireObject = nullptr;
        }
        while (!objects.IsEmpty()) {
            ObjectstoAcquire* const object = objects.GetItem();
            delete object;
            objects.Remove(object, nullptr, nullptr);
        }
        genericLocations.RemoveAll(nullptr, nullptr);
    }
}

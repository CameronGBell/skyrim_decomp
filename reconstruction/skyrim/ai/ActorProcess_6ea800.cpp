// Source exposure: mixed (CrashLogger PDB names, the pinned image, community declarations, New Vegas and Fallout 3 sibling helpers through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ea800 ActorProcess::Function6ea800
// Adapted bodies: gamebryo/nimain/NiPointer.h supplies the NiPointer destructor adapted from the New Vegas and Fallout 3 siblings credited there. skyrim_shared/refs/BSHandleRefObject.h supplies the original BSHandleRefObject release helper.
// The former NiPointer destructor resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (MIT).
// The former BSHandleRefObject release helper resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT).
#include "ActorProcess_6ea800.h"

void ActorProcess::Function6ea800(Actor* actor)
{
    if (!middleProcess && actor && TestBit(actor->boolFlags, Actor::kIsAMount)) {
        NiPointer<Actor> rider;
        if (actor->GetMountedBy(rider)) {
            if (rider->Function675520() <= 1) {
                rider->Function6d3660(2);
            } else {
                TESObjectCELL* cell = actor->parentCell;
                rider->Function677370(&actor->worldPosition, actor->GetFacingAngle(false), 0.0f, cell, actor->GetWorldSpace(), false);
            }
        }
    }
}

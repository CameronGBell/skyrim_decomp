// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ef9e0 TESObjectREFR_2ef9e0::Function2ef9e0
// CI hash: 0x2ef9e0 ?Function2ef9e0@TESObjectREFR_2ef9e0@@QEAAXPEAVTESBoundObject@@_N@Z
// Adapted bodies: the steps of TESObjectREFR::Function2efc00, from skyrim_shared/refs/TESObjectREFR_2efc00.cpp (0x2efc00)
#include "TESObjectREFR_2ef9e0.h"

// guess: shows a held object on the body parts, for the player in both views. For an actor, its process and
// its transparency are brought up to date after that. Does nothing without loaded 3D or in one of the movement modes.
void TESObjectREFR_2ef9e0::Function2ef9e0(TESBoundObject* a_object, bool a_leftHand)
{
    if (!GetCurrent3D()) {
        return;
    }

    BSTSmartPointer<BipedAnim> biped;
    const AcousticSpaceLock    lock;
    Actor* const               actor = AsActor();
    if (actor && DoGetMoveModeBits(actor, kMoveModeBit10)) {
        return;
    }

    if (static_cast<const TESObjectREFR*>(this) == g_actor31df300) {
        biped = GetBiped1(true);
        if (biped) {
            Function21b110(biped.get(), a_object, a_leftHand);
        }
        biped = GetBiped1(false);
    } else {
        biped = GetBiped2();
    }
    if (biped) {
        Function21b110(biped.get(), a_object, a_leftHand);
    }

    if (actor) {
        Function6f6cd0(actor->currentProcess, actor);
        // NOTE: original, the version of the reference class is called whatever the object is
        actor->Function672750(TESObjectREFR::GetCurrent3D());
        actor->UpdateAlpha();
    }
}

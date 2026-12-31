// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; TESObjectREFR_785fe0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x78ffb0 ActorMover::sub_1406E7860
// CI hash: 0x78ffb0 ?sub_1406E7860@ActorMover@@QEAAXPEAVTESObjectREFR@@MPEAX@Z
// Adapted bodies: none
// The PDB prototype of this function takes no parameters; the code takes an actor, a speed and a pointer it passes on.
// a_actor, a_speed, a_arg: GUESS(low)
// ActorMover::sub_1406E7860: CRASHLOGGER_PDB(59818@2026.10.24)
#include "ActorMover_78ffb0.h"

// Hands the position, cell and world space of the reference to Function78fd60, along with the speed and the argument.
void ActorMover::sub_1406E7860(TESObjectREFR* a_actor, float a_speed, void* a_arg)
{
    TESObjectCELL* const cell = a_actor->parentCell;
    Function78fd60(a_actor->data.location, cell, a_actor->GetWorldSpace(), a_speed, a_arg);
}

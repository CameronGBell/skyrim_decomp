// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// State6ee150, Ref6ee150, Resolve6ee150, Function7bdce0, Function7bd8d0, unk0C, unk10, phase, handle, actor, state, first, second, from, to, remote, same, radius, package, process, target: GUESS(low) STANDIN
// ActorProcess, Actor, TESPackage, PackageLocation, BSPointerHandle, TESObjectREFR, ActorPackageData: labelled in the shared headers
// State6ee150 uses the phase and handle layout of SandBoxActorPackageData_7bd510.h, which declares a different BSPointerHandle.
#pragma once
#include <algorithm>
#include "skyrim_shared/actors/Actor_693c70.h"
#include "skyrim/ai/ActorPackageData_178f70.h"

using Ref6ee150 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class State6ee150 : public ActorPackageData
{
public:
    bool Function7bdce0();  // callee at 0x7bdce0
    void Function7bd8d0(Actor*, PackageLocation*);  // callee at 0x7bd8d0

    int phase;
    int unk0C;
    unsigned unk10;
    BSPointerHandle<TESObjectREFR> handle;
};
static_assert(offsetof(State6ee150, phase) == 8, "procedure state");
static_assert(offsetof(State6ee150, handle) == 0x14, "activity target");

// Prefer the run-once package to the current one.
inline TESPackage* Resolve6ee150(const ActorProcess& process)
{
    auto* package = process.GetRunOncePackage();
    return package ? package : process.currentPackage.package;
}

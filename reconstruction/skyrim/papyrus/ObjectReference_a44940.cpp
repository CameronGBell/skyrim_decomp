// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44940 papyrus::ObjectReference::TetherToHorse
// Adapted bodies: none
#include "ObjectReference_a44940.h"

// Queues a functor that tethers the reference to a_horse; errors on the script stack when a_horse is null.
void papyrus::ObjectReference::TetherToHorse(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_horse)
{
    if (a_horse) {
        ObjectRefHandle handle;
        ObjectRefHandle horseHandle;
        const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::TetherFunctor(
            a_stackId, *a_self->CreateRefHandle(&handle), *a_horse->CreateRefHandle(&horseHandle), a_vm));
        g_skyrimVM21a36e0->Function9dad40(functor);
    } else {
        a_vm->TraceStack(kText19aafb8, a_stackId, Severity::kError);
    }
}

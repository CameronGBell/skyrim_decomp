// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa445e0 papyrus::ObjectReference::ForceRemoveRagdollFromWorld
// Adapted bodies: none
#include "ObjectReference_a445e0.h"

// Latent native: queues a functor that removes the reference's ragdoll from the world after rendering; returns whether it was queued.
bool papyrus::ObjectReference::ForceRemoveRagdollFromWorld(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self)
{
    ObjectRefHandle handle;
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(
        new SkyrimScript::ForceAddRemoveRagdollFunctor(a_stackId, *a_self->CreateRefHandle(&handle), a_vm, false));
    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa34c40 papyrus::Faction::SendPlayerToJail
// Adapted bodies: none
#include "Faction_a34c40.h"

// Latent native: queues a functor that sends the player to the faction's jail after rendering, with the two options
// as flags; returns whether it was queued.
bool papyrus::Faction::SendPlayerToJail(VM* a_vm, std::uint32_t a_stackId, TESFaction* a_self, bool a_removeInventory, bool a_realJail)
{
    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(
        new SkyrimScript::SendPlayerToJailFunctor(a_stackId, a_self->formID, a_vm, a_removeInventory, a_realJail));
    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
}

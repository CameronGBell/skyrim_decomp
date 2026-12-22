// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa47fa0 papyrus::ObjectReference::PushActorAway
// Adapted bodies: none
#include "ObjectReference_a47fa0.h"

// Knocks a_actor away from the reference's position with a_force. Errors on the script stack when a_actor is null;
// logs an error against a_actor when it has no process or when its state query at 0x6af250 returns nonzero.
void papyrus::ObjectReference::PushActorAway(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, Actor* a_actor, float a_force)
{
    if (a_actor) {
        AIProcess* const process = a_actor->currentProcess;
        if (process && a_actor->Function6af250() == 0) {
            const NiPoint3& loc = a_self->data.location;
            const NiPoint3 position(loc.x, loc.y, loc.z);
            process->KnockExplosion(a_actor, position, a_force);
        } else {
            WritePapyrusLog(a_actor, kText19ab8b0, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19ab8e0, a_stackId, Severity::kError);
    }
}

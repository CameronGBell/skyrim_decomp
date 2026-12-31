// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name through FreeFunction_6fd590.h; that header and through it its includes).
// Code origin: original reconstruction from the pinned image listing; the form and the types follow FreeFunction_6fd590.h.
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6fd3e0 Function6fd3e0
// CI hash: 0x6fd3e0 ?Function6fd3e0@@YAXPEAUAIProcess_6fd590@@PEAVActor_6fd590@@PEAVPackage_6fd590@@@Z
// Adapted bodies: none.
#include "FreeFunction_6fd3e0.h"

// With a package: sends an event for the actor and the package, starts the idle of the package or sets a flag when the
// process has its high part, speaks the topic of the package and updates the process. With an actor: updates its cached values.
void Function6fd3e0(AIProcess_6fd590* a_process, Actor_6fd590* a_actor, Package_6fd590* a_package)
{
    if (a_package) {
        {
            BSPointerHandle<Actor_6fd590> handle;
            ActorSmartPtr_6fd590          ref(a_actor->CreateRefHandle(handle));

            const std::uint32_t       packageID = a_package->formID14;
            EventSourceHolder_6fd590* holder = GetEventSourceHolder_6fd590();
            const PackageEvent_6fd590 event{ ref, packageID, 0u };
            holder->packageEventSource948.SendEvent(&event);
        }

        bool hasHigh = false;
        if (a_process->high10) {
            hasHigh = true;
            IdleForm_6fd590* const idle = a_package->idle78;
            if (idle) {
                a_process->SetupSpecialIdle(a_actor, 0x40u, idle, true, false, nullptr);
                a_process->Function727020(true);
            } else {
                a_process->middleHigh08->flag314 = true;
            }
        }

        Topic_6fd590* const topic = a_package->GetTopic(a_actor);
        if (topic) {
            a_process->SayTopic(a_actor, topic->field20, topic, false, true, hasHigh, false);
        }
        a_process->UpdateState139(a_actor, a_package);
    }

    if (a_actor) {
        a_actor->UpdateCachedValueData_1405ED420();
    }
}

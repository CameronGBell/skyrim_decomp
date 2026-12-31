// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; a CrashLogger PDB name; F3 and F4 sibling names in the header's resemblance credits only).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xfa27f0 NiPSysUpdateCtlr::Update
// CI hash: 0xfa27f0 ?Update@NiPSysUpdateCtlr@@UEAAXAEAUNiUpdateData@@@Z
// Adapted bodies: none known.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiPSysUpdateCtlr_fa27f0.h"

// Finds the first emitter controller of an object and the emitter it drives; both stay as they are when there is none.
inline void FindEmitter(const NiObjectNET* a_object, NiPSysEmitterCtlr*& a_emitterCtlr, NiPSysEmitter*& a_emitter)
{
    for (NiTimeController* controller = a_object->controllers; controller; controller = controller->next) {
        if (NiObject::IsKindOf(&g_niPSysEmitterCtlrRTTI, controller)) {
            a_emitterCtlr = static_cast<NiPSysEmitterCtlr*>(controller);
            a_emitter = a_emitterCtlr->modifier;
            return;
        }
    }
}

// Advances the particle system this controller is attached to. The key range is opened for the scaled time and emptied again afterwards.
void NiPSysUpdateCtlr::Update(NiUpdateData& a_data)
{
    SetCycleType(kClamp);
    loKeyTime = -FLT_MAX;
    hiKeyTime = FLT_MAX;

    NiPSysEmitterCtlr* emitterCtlr = nullptr;
    NiPSysEmitter*     emitter = nullptr;
    // NOTE: original looks through the target's controllers without asking whether there is a target.
    FindEmitter(target, emitterCtlr, emitter);

    // A looping emitter that was not updated for longer than its particles live has nothing to catch up on.
    // NOTE: original does not ask whether the emitter controller has an emitter.
    if (lastTime != -FLT_MAX && emitterCtlr && emitterCtlr->GetCycleType() == kLoop && a_data.time - lastTime > emitter->lifeSpan) {
        lastTime = a_data.time;
    }

    const bool skip = ShouldSkipUpdate(a_data.time);
    loKeyTime = 0.0f;
    hiKeyTime = 0.0f;

    // ShouldSkipUpdate calls the virtual ComputeScaledTime, in which a derived controller may change the target: it is read
    // again and tested here.
    NiParticleSystem* const system = static_cast<NiParticleSystem*>(target);
    if (system && !skip) {
        system->UpdateSystem(scaledTime);
    }
}

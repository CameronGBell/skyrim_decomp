// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ce2f0 PairedStopHandler::Handle
// Adapted bodies: none
#include "PairedStopHandler_7ce2f0.h"

// Dispatches a paired stop event to the target or actor sub-interface when the actor flags match 0x8000.
bool PairedStopHandler::Handle(Actor7ce2f0* a_actor, std::uint32_t)
{
    if ((a_actor->flagsC8 & 0x3C000u) == 0x8000u) {
        Target7ce2f0* target = a_actor->targetF8;
        if (target && a_actor->GetState6af250() <= 1) {
            std::int32_t handle;
            std::int32_t val = (*target->GetHandle725300(&handle) != 0) ? target->GetVal7252c0() : -1;
            std::uint32_t info;
            target->Send7246a0(a_actor, 3u, a_actor->GetInfo6d39c0(&info), val);
        } else {
            a_actor->subC0.Vfunc14(3u);
        }
        a_actor->Finish78cf50();
    }
    return true;
}

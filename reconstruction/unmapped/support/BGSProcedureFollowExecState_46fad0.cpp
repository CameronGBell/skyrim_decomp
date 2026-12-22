// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x46fad0 BGSProcedureFollowExecState::ResetLocations
// Adapted bodies: none.
#include "BGSProcedureFollowExecState_46fad0.h"

// Destroy each cached follow location through its factory creator and reset the target handle.
void BGSProcedureFollowExecState::ResetLocations()
{
    auto releaseLocation = [](FollowLocationObject* a_location) {
        if (a_location != nullptr) {
            void*                  key = a_location->GetLocationKey();
            FollowLocationCreator* creator = GetFollowLocationFactory()->FindCreator(key);
            if (creator != nullptr) {
                creator->DestroyLocation(a_location);
            }
        }
    };

    releaseLocation(location10);
    releaseLocation(location18);
    releaseLocation(location20);

    location10 = nullptr;
    location18 = nullptr;
    location20 = nullptr;
    targetHandle = g_followNullHandle;
}

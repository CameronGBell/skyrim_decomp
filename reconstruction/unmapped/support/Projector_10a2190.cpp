// Source exposure: mixed (the pinned image listing and CrashLogger PDB and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x10a2190 Project_10a2190
// CI hash: 0x10a2190 ?Project_10a2190@@YAXAEBVOwner10a20d0@@PEAUConstraints_10a2190@@PEAUBody_10a2190@@M@Z
#include "Projector_10a2190.h"

// Time one projection with fresh work arrays.
void Project_10a2190(const Owner10a20d0& settings, Constraints_10a2190* constraints,
                     Body_10a2190* body, float time)
{
    hkTimerCommandAdd(g_projectTimer_10a2190);
    Projector_10a2190 work(settings);
    work.Project(constraints, body, time);
    hkTimerCommandAdd(g_timerEnd);
}

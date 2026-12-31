// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x8c1190 Function8c1190
// CI hash: 0x8c1190 ?Function8c1190@@YAPEAVWaterExitPath8c1190@@PEAUOwner8c1190@@PEBULocation8c1190@@PEBUGoal8c1190@@_KI@Z
// Adapted bodies: none
#include "FreeFunction_8c1190.h"

// Makes a path for the owner to the location, starts it and sets its flag.
WaterExitPath8c1190* Function8c1190(Owner8c1190* a_owner, const Location8c1190* a_location, const Goal8c1190* a_goal, std::uint64_t a_unused, std::uint32_t a_flag)
{
    (void)a_unused;
    WaterExitPath8c1190* const path = new WaterExitPath8c1190(a_owner, Request8c1190(*a_location, *a_goal));
    path->Function8da190();
    path->Function8d95e0(a_flag);
    return path;
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f8780 Function7f8780
// CI hash: 0x7f8780 ?Function7f8780@@YAIPEAXAEBV?$BSPointerHandle@VProjectile@@@@@Z
// Adapted bodies: none
#include "FreeFunction_7f8780.h"

// Kills the projectile the handle names, if there is one. Always returns 1 (guess: go on with the next handle).
std::uint32_t Function7f8780(void* a_context, const BSPointerHandle<Projectile>& a_handle)
{
    const ProjectilePointer5d03f0 projectile(a_handle);
    if (projectile) {
        projectile->Kill();
    }
    return 1;
}

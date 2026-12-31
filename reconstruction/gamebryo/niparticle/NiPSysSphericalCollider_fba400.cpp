// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, NiPSysSphericalCollider_fba4c0.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfba400 NiPSysSphericalCollider::CreateDefault
// 0xfbae50 NiPSysSphericalCollider::CreateObject
// CI hash: 0xfba400 ?CreateDefault@NiPSysSphericalCollider@@SAPEAV1@XZ
// CI hash: 0xfbae50 ?CreateObject@NiPSysSphericalCollider@@SAPEAV1@XZ
// Adapted bodies: none
#include "NiPSysSphericalCollider_fba400.h"

// Makes a sphere of radius one.
NiPSysSphericalCollider* NiPSysSphericalCollider::CreateDefault()
{
    const AutoMemContext context(kParticleMemoryContext);
    return new NiPSysSphericalCollider(1.0f, false, false, nullptr, nullptr, 1.0f);
}

// A second factory with the same body.
NiPSysSphericalCollider* NiPSysSphericalCollider::CreateObject()
{
    const AutoMemContext context(kParticleMemoryContext);
    return new NiPSysSphericalCollider(1.0f, false, false, nullptr, nullptr, 1.0f);
}

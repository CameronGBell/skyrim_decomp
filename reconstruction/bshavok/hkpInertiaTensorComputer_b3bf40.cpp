// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3bf40 hkpInertiaTensorComputer::ComputeMassProperties
// CI hash: 0xb3bf40 ?ComputeMassProperties@hkpInertiaTensorComputer@@SAXPEAX000AEAM11AEAUhkVector4@@2@Z
// Adapted bodies: none
#include "hkpInertiaTensorComputer_b3bf40.h"

// Computes the properties and hands them out one by one.
void hkpInertiaTensorComputer::ComputeMassProperties(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, float& a_volume, float& a_mass, float& a_area,
    hkVector4& a_centerOfMass, hkVector4& a_inertia)
{
    MassProperties properties;
    ::ComputeMassProperties(a_unk1, a_unk2, a_unk3, a_unk4, &properties);
    a_centerOfMass = properties.centerOfMass;
    a_inertia = properties.inertia;
    a_mass = properties.mass;
    a_area = properties.area;
    a_volume = properties.volume;
}

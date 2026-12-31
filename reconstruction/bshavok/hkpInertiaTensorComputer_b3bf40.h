// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MassProperties, volume, mass, area, centerOfMass, inertia, ComputeMassProperties: GUESS(low); offsets and sizes are from the listing
// hkpInertiaTensorComputer: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct MassProperties
{
    float     volume;        // 00
    float     mass;          // 04
    float     area;          // 08
    hkVector4 centerOfMass;  // 10
    hkVector4 inertia;       // 20
};
void ComputeMassProperties(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, MassProperties* a_out);  // callee at 0xc01b60
class hkpInertiaTensorComputer
{
public:
    static void ComputeMassProperties(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4, float& a_volume, float& a_mass, float& a_area,
        hkVector4& a_centerOfMass, hkVector4& a_inertia);
};

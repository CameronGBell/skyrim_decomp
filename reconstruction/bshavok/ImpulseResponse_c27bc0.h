// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// RotationColumns_10d9270, Rotate, hkVector4, quad: declared and labelled through VelocityExport_10d9270.h
// VelocityPairb704c0, linear, angular: declared and labelled in VelocityPairb704c0.h
// ImpulseResponse_c27bc0, Body, unk00, angularResponse, weight, unk70, bodies, basis: GUESS(low) STANDIN
// ApplyImpulse, g_xyzMask19bb0f0, a_impulse, a_first, a_second, impulse, weightA, weightB: GUESS(low)
#pragma once

#include "bshavok/VelocityExport_10d9270.h"
#include "bshavok/VelocityPairb704c0.h"

extern const __m128 g_xyzMask19bb0f0;

struct ImpulseResponse_c27bc0
{
    struct Body
    {
        unsigned char unk00[0x30];
        RotationColumns_10d9270 angularResponse;
        hkVector4 weight;
        unsigned char unk70[0x10];
    };

    Body bodies[2];
    RotationColumns_10d9270 basis;

    void ApplyImpulse(const hkVector4& a_impulse, VelocityPairb704c0& a_first, VelocityPairb704c0& a_second) const;
};

// Source exposure: mixed (the pinned image listing; through bshavok/hkgpConvexHull_10f35d0.h, community declarations, CrashLogger PDB names and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing over the merged bshavok/hkgpConvexHull_10f35d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Rotation10ff6a0, columns, Transform10ff6a0, rotation, translation, a_from: GUESS(low) STANDIN; the image copies the last vector apart from the other three
// g_zeroVector19ba4b0: GUESS(low); as in bshavok/bhkCharProxyController_10976a0.h
// hkgpConvexHullImpl, FindSmallestBox10ff6a0, FitRectangle10ff8d0, GetRange10fff20, Vector10f35d0, hkErrStream, hkError: declared and labelled in bshavok/hkgpConvexHull_10f35d0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bshavok/hkgpConvexHull_10f35d0.h"

extern const __m128 g_zeroVector19ba4b0;  // data at 0x19ba4b0, zero in every lane

// Three axes.
struct Rotation10ff6a0
{
    // Copies the axes, first one first.
    void operator=(const Rotation10ff6a0& a_from)
    {
        columns[0] = a_from.columns[0];
        columns[1] = a_from.columns[1];
        columns[2] = a_from.columns[2];
    }

    Vector10f35d0 columns[3];  // 00
};
static_assert(sizeof(Rotation10ff6a0) == 0x30, "Rotation10ff6a0 size");

// Three axes and a place.
struct Transform10ff6a0
{
    // Copies the axes, then the place.
    void operator=(const Transform10ff6a0& a_from)
    {
        rotation = a_from.rotation;
        translation = a_from.translation;
    }

    Rotation10ff6a0 rotation;     // 00
    Vector10f35d0   translation;  // 30
};
static_assert(sizeof(Transform10ff6a0) == 0x40, "Transform10ff6a0 size");

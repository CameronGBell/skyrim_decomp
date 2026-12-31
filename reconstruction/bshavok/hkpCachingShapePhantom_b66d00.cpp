// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included header; the public New Vegas sibling decompilation).
// Code origin: adapted from the cited sibling body (CC0-1.0) to the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpcachingshapephantom.cpp:580 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb66d00 hkpCachingShapePhantom::DeallocateInternalArrays
// Adapted bodies: hkpCachingShapePhantom::DeallocateInternalArrays, from the sibling function of the same name.
#include "hkpCachingShapePhantom_b66d00.h"

// Gives the storage of the collision details back once there are none, then lets the base class do its part.
void hkpCachingShapePhantom::DeallocateInternalArrays()
{
    if (collisionDetails._size == 0) {
        Release(collisionDetails, Global20bce08::unk);
    }
    hkpShapePhantom::DeallocateInternalArrays();
}

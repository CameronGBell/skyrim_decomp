// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpConstraintOwner_b660e0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhantom, hkpShapePhantom, hkpCachingShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// unk10, details: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConstraintOwner_b660e0.h"

class hkpPhantom : public hkReferencedObject
{
public:
    virtual ~hkpPhantom();

    std::uint8_t unk10[0x190];  // 010
};

class hkpShapePhantom : public hkpPhantom
{
public:
};

class hkpCachingShapePhantom : public hkpShapePhantom
{
public:
    virtual ~hkpCachingShapePhantom();

    hkArray<CollisionDetail> details;  // 1A0
};

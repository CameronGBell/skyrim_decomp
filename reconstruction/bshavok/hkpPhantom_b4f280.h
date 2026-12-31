// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom, hkpPhantomOverlapListener: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::overlapListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollidableAddedEvent, phantom, collidable, acceptance, CollidableAdded, FireCollidableAdded, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom;

struct CollidableAddedEvent
{
    hkpPhantom*          phantom;     // 00
    const hkpCollidable* collidable;  // 08
    std::int32_t         acceptance;  // 10
};

class hkpPhantomOverlapListener
{
public:
    virtual void CollidableAdded(CollidableAddedEvent& a_event);
};

class hkpPhantom : public hkReferencedObject
{
public:
    std::int32_t FireCollidableAdded(const hkpCollidable* a_collidable);

    std::uint8_t                        unk10[0xC0];       // 10
    hkArray<hkpPhantomOverlapListener*> overlapListeners;  // D0
};

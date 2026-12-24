// Source exposure: mixed (sibling decompilation; community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: adapted from the sibling decompilation named in the .cpp; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantomBroadPhaseListener: EXE_RTTI STANDIN; written out because the generated type has no virtual functions
// hkpPhantomBroadPhaseListener::addCollisionPair: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body
// addCollisionPair, removeCollisionPair: SYMBOLS(tesv-2013-map)
// hkpBroadPhaseListener_b7b5d0, hkpTypedBroadPhaseHandlePair_b7b5d0: GUESS(low) STANDIN; declared in the included header
// hkpPhantom_b7b5d0, kPhantomOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include "hkpBroadPhaseBorderListener_b7b5d0.h"

// Tells phantoms which collidables start or stop to overlap them.
class hkpPhantomBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener_b7b5d0
{
public:
    void addCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;     // compared: 0xb7b360
    void removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;  // at 0xb7b3e0, declared only
};
static_assert(sizeof(hkpPhantomBroadPhaseListener) == 0x18, "hkpPhantomBroadPhaseListener size");

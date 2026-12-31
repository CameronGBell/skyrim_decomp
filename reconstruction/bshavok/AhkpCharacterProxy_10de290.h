// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AhkpCharacterProxy: EXE_RTTI
// hkpEntityListener, hkpPhantomListener, hkpRigidBody, hkpPhantom: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveEntityListener, RemovePhantomListener, Function10de290, unk20, bodies, phantoms: GUESS(low); offsets and sizes are from the listing
// The type information spells the class ahkpCharacterProxy; the file rules ask for a capital letter.
// Bases left out: hkpRigidBody (hkpEntity); hkpPhantom (hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_aac9a0.h"
#include "bscore/AutoMemContext.h"

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();
};

class hkpRigidBody
{
public:
    void RemoveEntityListener(hkpEntityListener* a_listener);  // callee at 0xb4aca0
};

class hkpPhantom
{
public:
    void RemovePhantomListener(hkpPhantomListener* a_listener);  // callee at 0xb6f620
};

class AhkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener
{
public:
    void Function10de290();

    std::uint8_t           unk20[0x10];  // 20
    hkArray<hkpRigidBody*> bodies;       // 30
    hkArray<hkpPhantom*>   phantoms;     // 40
};

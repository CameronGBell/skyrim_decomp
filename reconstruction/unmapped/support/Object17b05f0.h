// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpNullAgent, hkpCollisionAgent, hkReferencedObject, hkBaseObject: EXE_RTTI
// sizeAndFlags, refCount, contactManager, g_object3261330: GUESS(medium); from the constructor
// Object17b05f0: GUESS(high); unit-local tag for hkpNullAgent
#pragma once

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    unsigned short sizeAndFlags;
    short refCount;
};

class hkpCollisionAgent : public hkReferencedObject
{
public:
    void* contactManager;
};

class Object17b05f0 : public hkpCollisionAgent
{
public:
    Object17b05f0();  // 0xb3cb70
};
using hkpNullAgent = Object17b05f0;
static_assert(sizeof(hkpNullAgent) == 0x18, "hkpNullAgent size");

extern hkpNullAgent g_object3261330;

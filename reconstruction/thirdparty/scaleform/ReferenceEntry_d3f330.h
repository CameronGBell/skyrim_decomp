// Source exposure: mixed (the pinned image listing; through GHashSetBase_de8370.h and GRefCountImpl.h, CommonLibSSE-NG declarations; the sibling decompilation files cited below).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GObjectd3f330, GObjectd45400, GObjectde7330, GObjectde73c0, GObjecte58130, GObjecte5b110, GObjecte5b1a0: GUESS(low) STANDIN; the classes of the objects are not known
// Shared0xd4fb80, Shared0xd4fb80::Release: GUESS(low) STANDIN; named after the address of the release
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b40000_o2.cpp:5436 (similar body: ScaleformReference::~ScaleformReference)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:4395 (similar body: ScaleformReference::~ScaleformReference)
// ScaleformReference::~ScaleformReference: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ScaleformReference::~ScaleformReference: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ScaleformReference, ScaleformReference::object, ReferenceEntry, key, reference: GUESS(low); only the size of the key is known
#pragma once

#include "GHashSetBase_de8370.h"
#include "GRefCountImpl.h"

class Shared0xd4fb80
{
public:
    void Release();  // callee at 0xd4fb80
};

// Empty: one stand-in object class for each set.
class GObjectd3f330 : public GRefCountImpl
{
};

class GObjectd45400 : public GRefCountImpl
{
};

class GObjectde7330 : public GRefCountImpl
{
};

class GObjectde73c0 : public GRefCountImpl
{
};

class GObjecte58130 : public GRefCountImpl
{
};

class GObjecte5b110 : public GRefCountImpl
{
};

class GObjecte5b1a0 : public GRefCountImpl
{
};

// Holds one reference to a Scaleform object.
template <class T>
class ScaleformReference
{
public:
    ~ScaleformReference()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// What each set stores: a key of KeyWords eight-byte words and a reference to the object found under it.
template <class T, UPInt KeyWords>
struct ReferenceEntry
{
    std::uint64_t      key[KeyWords];  // 00
    ScaleformReference<T> reference;
};

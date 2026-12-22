// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included shared header).
// Code origin: adapted (NiRefObject::DecRefCount); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: GUESS(low)
// PointerOwner5e1cb0, PointerOwner1069120, Base15355b0, Base1068dc0, pointer, unk00: STANDIN GUESS(low); two classes that are not known by name
// _InterlockedDecrement: compiler intrinsic
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); the atomic step is written with the compiler intrinsic.
#pragma once

#include <cstdint>
#include <intrin.h>

#include "unmapped/support/NiPointer.h"

// A counted object.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Gives one count back and deletes the object when it was the last one.
    void DecRefCount()
    {
        // atomic: other threads release the same object
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
};


class Base15355b0
{
public:
    ~Base15355b0();  // callee at 0x15355b0

    std::uint64_t unk00[0x1DA];  // 00
};

class PointerOwner5e1cb0 : public Base15355b0
{
public:
    ~PointerOwner5e1cb0();

    NiPointer<NiRefObject> pointer;  // ED0
};

class Base1068dc0
{
public:
    ~Base1068dc0();  // callee at 0x1068dc0

    std::uint64_t unk00[4];  // 00
};

class PointerOwner1069120 : public Base1068dc0
{
public:
    ~PointerOwner1069120();

    NiPointer<NiRefObject> pointer;  // 20
};

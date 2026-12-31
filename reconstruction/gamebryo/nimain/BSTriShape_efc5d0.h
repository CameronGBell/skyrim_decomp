// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code).
// Code origin: original reconstruction from pinned-image observations and community headers.
// Adapted bodies: gamebryo/nimain/NiPointer.h credits its NiPointer destructor to the New Vegas and Fallout 3 siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiProperty, NiSkinInstance, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseEe0890, SharedBlock140, refCount, unknown08, unknown110, unknown138, unknown140, unknown148, unknown158: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); cited as momusdigital/f3_decomp@f5bac1b for the former destructor. The shared body comes from gamebryo/nimain/NiPointer.h.
#pragma once

#include <cstdint>
#include <intrin.h>
#include "NiPointer.h"

class NiProperty
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // volatile: atomic reference-count decrement shared across threads
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) - 1);
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
};

class NiSkinInstance
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // volatile: atomic reference-count decrement shared across threads
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) - 1);
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
};

struct SharedBlock140
{
    std::uint32_t refCount;  // 00
};

// The base destructor is out of line in the image; the name is a stand-in keyed by its RVA.
class BaseEe0890
{
public:
    virtual ~BaseEe0890();  // 00

    std::uint8_t unknown08[0x108];  // 08
};
static_assert(sizeof(BaseEe0890) == 0x110, "BaseEe0890 size");

class BSTriShape : public BaseEe0890
{
public:
    virtual ~BSTriShape();  // compared: 0xefc5d0

    std::uint8_t unknown110[0x10];            // 110
    NiPointer<NiProperty> properties[2];     // 120
    NiPointer<NiSkinInstance> skinInstance;  // 130
    std::uint64_t unknown138;                // 138
    SharedBlock140* unknown140;              // 140
    std::uint8_t unknown148[0x10];            // 148
    std::uint8_t unknown158[0x8];             // 158
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

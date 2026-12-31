// Source exposure: mixed (community headers; the pinned image listing; CrashLogger names; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; NiRefObject reference-count helpers adapted as stated below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what this function uses
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); layout reduced to the members this function uses
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:14074
// IncRefCount, DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Function721710, ProcessOwner, Held, unk08, unkF8: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_2_o2.cpp:758 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "NiPointer_721710.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();

    void IncRefCount()
    {
        _InterlockedIncrement(&_refCount);  // the count is shared across threads
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&_refCount) == 0) {
            delete this;
        }
    }

    volatile long _refCount;
    std::uint32_t pad0C;
};

class Held : public NiRefObject
{
};

class ProcessOwner
{
public:
    char unk000[0xF8];
    NiPointer<Held> unkF8;
};

class ActorProcess
{
public:
    bool Function721710(NiPointer<Held>& out);

    char unk000[0x8];
    ProcessOwner* unk08;
};

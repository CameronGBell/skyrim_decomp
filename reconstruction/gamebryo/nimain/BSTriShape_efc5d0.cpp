// Source exposure: mixed (community headers; the pinned image listing; sibling decompilation code).
// Code origin: original reconstruction from pinned-image observations and community headers.
// Adapted bodies: gamebryo/nimain/NiPointer.h credits its NiPointer destructor to the New Vegas and Fallout 3 siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiProperty, NiSkinInstance, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseEe0890, SharedBlock140, refCount, unknown08, unknown110, unknown138, unknown140, unknown148, unknown158: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xefc5d0 BSTriShape::~BSTriShape
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); cited as momusdigital/f3_decomp@f5bac1b for the former destructor. The shared body comes from gamebryo/nimain/NiPointer.h.
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#include "BSTriShape_efc5d0.h"

// Releases the shared block, then the base's members and base object.
BSTriShape::~BSTriShape()
{
    if (unknown140) {
        // volatile: atomic reference-count decrement on the shared block
        const std::uint32_t prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&unknown140->refCount), -1);
        if (prev == 1) {
            // the image passes size 2 to the sized operator delete for this block
            ::operator delete(unknown140, 2);
            unknown140 = nullptr;
        }
    }
}

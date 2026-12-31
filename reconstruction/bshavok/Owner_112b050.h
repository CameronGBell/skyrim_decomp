// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; executable RTTI, CommonLibSSE-NG declarations and bodies, sibling wrapper code, CrashLogger PDB names and 2013 map names through hkpMoppCodeBuffer_112b0e0.h and hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// Owner_112b050: GUESS(low) STANDIN; an unidentified owner of a separately allocated block and an array
// unk10, block, entries: GUESS(low); the array holds eight-byte values of unknown type
// hkReferencedObject, hkArray, hkMemUtil, bufFree: declared and labelled in the included headers
#pragma once

#include "bshavok/hkpMoppCodeBuffer_112b0e0.h"

class Owner_112b050 : public hkReferencedObject
{
public:
    ~Owner_112b050() override;

    std::uint64_t unk10;             // 10
    void* block;                     // 18
    hkArray<std::uint64_t> entries;  // 20
};

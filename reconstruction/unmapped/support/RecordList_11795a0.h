// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Resource_11795a0, Record_11795a0, RecordList_11795a0: GUESS(low) STANDIN
// name, unk00, texture, unk28, object, resource, unk08, records, i, items: GUESS(low)
// Set, NiPointer, NiRefObject, BSString, GRefCountNTSImpl, Clear, BSTArray, size, data, Release: from the included headers, labelled there
#pragma once

#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"
#include "thirdparty/scaleform/GRefCountImplCore.h"

#include <cstdint>

// guess: a font or a texture that the library shows under a name.
struct Resource_11795a0
{
    ~Resource_11795a0() { name.Set(nullptr, 0); }

    std::uint64_t          unk00[2];  // 00
    NiPointer<NiRefObject> texture;   // 10
    BSString               name;      // 18
    std::uint64_t          unk28[3];  // 28
    GRefCountNTSImpl*      object;    // 40
};
static_assert(sizeof(Resource_11795a0) == 0x48, "the size that is given back");

struct Record_11795a0
{
    Resource_11795a0* resource;  // 00
    std::uint64_t     unk08[3];  // 08
};
static_assert(sizeof(Record_11795a0) == 0x20, "the size that is given back");

// An object with a list of such records. A partial view.
class RecordList_11795a0
{
public:
    void Clear();  // compared: 0x11795a0

    std::uint64_t             unk00[4];  // 00
    BSTArray<Record_11795a0*> records;   // 20
};

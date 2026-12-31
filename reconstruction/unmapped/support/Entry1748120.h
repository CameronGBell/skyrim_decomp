// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiFloatData: EXE_RTTI
// NiFloatKey, numKeys, keys, type, keySize, KeyType: CRASHLOGGER_PDB(59818@2026.10.24)
// g_entries31a5b20, unk08: GUESS(medium); array base and unmodelled base storage
// Entry1748120: GUESS(high); unit-local tag for NiFloatData
#pragma once

#include "../../generated/crashlogger_pdb/types/KeyType.h"

struct NiFloatKey;
class Entry1748120
{
public:
    Entry1748120();           // 0x2a8ab0
    virtual ~Entry1748120();  // 0xf60ca0

    unsigned long long unk08;
    unsigned int numKeys;
    NiFloatKey* keys;
    KeyType type;
    unsigned char keySize;
};
using NiFloatData = Entry1748120;
static_assert(sizeof(NiFloatData) == 0x28, "NiFloatData size");

extern NiFloatData g_entries31a5b20[3962];

// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiColorData: EXE_RTTI
// NiColorKey, numKeys, keys, type, keySize, KeyType: CRASHLOGGER_PDB(59818@2026.10.24)
// g_entries31cc630, unk08: GUESS(medium); array base and unmodelled base storage
// Entry1748100: GUESS(high); unit-local tag for NiColorData
#pragma once

#include "../../generated/crashlogger_pdb/types/KeyType.h"

struct NiColorKey;
class Entry1748100
{
public:
    Entry1748100();           // 0x2a8a80
    virtual ~Entry1748100();  // 0xf61f00

    unsigned long long unk08;
    unsigned int numKeys;
    NiColorKey* keys;
    KeyType type;
    unsigned char keySize;
};
using NiColorData = Entry1748100;
static_assert(sizeof(NiColorData) == 0x28, "NiColorData size");

extern NiColorData g_entries31cc630[273];

// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTempEffectSimpleDecal, BSTempEffectSimpleDecal::sub_14044D8D0: CRASHLOGGER_PDB(59818@2026.10.24)
// DecalPool, DecalManager, DecalStream, DecalArray, DecalClear, DecalReleaseStream, DecalGetManager, DecalEnsureManager, DecalGetPool, DecalFreeStream, DecalFreeExtra, DecalFreeItem, DecalFreeArray, g_decalManager, g_decalState, data, unknown08, count, items, unknown00, keepStreams, unknown56, streams, extra, allocations: GUESS(low)
#pragma once

struct DecalPool;
struct DecalManager;
struct DecalStream
{
    void* data;
    unsigned char unknown08[8];
};

struct DecalArray
{
    void** items;
    unsigned char unknown08[8];
    unsigned count;
    void DecalClear();
};

extern "C" {
extern DecalManager g_decalManager;
extern unsigned g_decalState;
void DecalEnsureManager(DecalManager*, unsigned*);
DecalPool* DecalGetPool(DecalManager*, unsigned);
void DecalFreeStream(DecalPool*, void*);
void DecalFreeExtra(void*);
void DecalFreeItem(DecalManager*, void*, bool);
void DecalFreeArray(DecalArray*);
}

inline DecalManager* DecalGetManager()
{
    if (g_decalState != 2) {
        DecalEnsureManager(&g_decalManager, &g_decalState);
    }
    return &g_decalManager;
}

inline void DecalReleaseStream(DecalPool* pool, const DecalStream& stream)
{
    if (stream.data) {
        DecalFreeStream(pool, stream.data);
    }
}

inline void DecalArray::DecalClear()
{
    DecalFreeArray(this);
    count = 0;
}

class BSTempEffectSimpleDecal
{
public:
    void sub_14044D8D0();

    unsigned char unknown00[0x55];
    bool keepStreams;
    unsigned char unknown56[0xAA];
    DecalStream streams[5];
    void* extra;
    DecalArray allocations;
};

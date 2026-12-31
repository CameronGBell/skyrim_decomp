// Source exposure: mixed (the pinned image listing, shared project headers and their fo4-pdb symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Allocate, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// TESFile, TESFile::ReadData, TESFile::GetCurrentSubRecordType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj24b180, Obj24b180::Load, Triple24b180, Entry24b180: GUESS(low) STANDIN; reads a list of records and an optional offset.
// x, y, z, kind, first, second, count, entries, offset, p, n, file, read, bytes, i, entry: GUESS(low)
// TESFile::GetChunkSize, TESFile::SwapsBytes: from skyrim_shared/forms/TESFile.h, labelled there.
// Triple24b180::Swap, Record, kEntries, kOffset: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile.h"
#include <intrin.h>

struct Triple24b180 {
    // Start each coordinate at zero.
    Triple24b180() : x(0), y(0), z(0) {}

    unsigned x;
    unsigned y;
    unsigned z;

    // Reverse the byte order of all three coordinates.
    void Swap()
    {
        x = _byteswap_ulong(x);  // Reverse the first coordinate.
        y = _byteswap_ulong(y);  // Reverse the second coordinate.
        z = _byteswap_ulong(z);  // Reverse the third coordinate.
    }
};

struct Entry24b180 {
    unsigned kind;
    Triple24b180 first;
    Triple24b180 second;

    // Return the array storage to the engine heap.
    static void operator delete[](void* p)
    {
        MemoryManager::Instance().Deallocate(p, false);
    }

    // Allocate the entry array on the engine heap.
    static void* operator new[](std::size_t n)
    {
        return MemoryManager::Instance().Allocate(n, 0, false);
    }
};

class Obj24b180 {
public:
    bool Load(TESFile& file);

    enum Record : unsigned {
        kEntries = 0x44475258,
        kOffset = 0x42475258
    };

    unsigned char count;
    Entry24b180* entries;
    Triple24b180 offset;
};

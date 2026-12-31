// Source exposure: mixed (body shape from the sibling momusdigital/f4_decomp@ac7151ed; community declarations and CrashLogger PDB types through the included bhkThreadMemorySource_10e28a0.h; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed with the member names of CommonLibSSE-NG; the class is the one of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e2ac0 bhkThreadMemorySource::ConstructTables
// CI hash: 0x10e2ac0 ?ConstructTables@bhkThreadMemorySource@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_2_o2.cpp:626
// bhkThreadMemorySource::ConstructTables: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in bhkThreadMemorySource_10e28a0.h
// Adapted bodies: bhkThreadMemorySource::ConstructTables with its helpers SmallBlockSize, LargeBlockSize and AddRow, from src/f4staging/f4blk_141e20000_2_o2.cpp (0x141e22bf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "bhkThreadMemorySource_10e2ac0.h"

#include <cstring>

namespace
{
// The size of the blocks that serve a small request: larger blocks come in coarser steps, and the largest requests share one size.
inline std::size_t SmallBlockSize(std::size_t a_size)
{
    std::size_t alignment;
    if (a_size > 512) {
        a_size = 640;
        alignment = 128;
    } else if (a_size == 512) {
        alignment = 128;
    } else if (a_size >= 256) {
        alignment = 64;
    } else {
        alignment = a_size >= 64 ? 32 : 16;
    }
    return (a_size - 1 + alignment) & ~(alignment - 1);
}

// The size of the blocks that serve a large request: the next power of two.
inline std::size_t LargeBlockSize(std::size_t a_size)
{
    if (a_size > 4096) {
        return 8192;
    }
    if (a_size > 2048) {
        return 4096;
    }
    return a_size > 1024 ? 2048 : 1024;
}

// Appends an empty row for blocks of one size.
inline void AddRow(bhkThreadMemorySource& a_source, std::size_t a_blockSize)
{
    std::memset(&a_source.rows[a_source.usedRows], 0, sizeof(bhkThreadMemorySource::Row));
    a_source.rows[a_source.usedRows].elemSize = static_cast<std::int32_t>(a_blockSize);
    ++a_source.usedRows;
}
}

// Lays the index tables, the rows, the block lists and the heads of the free trees out one behind the other at the start of the
// allocated memory, adds one row for each distinct block size and records where the space for blocks starts.
void bhkThreadMemorySource::ConstructTables()
{
    smallRowIndexes = reinterpret_cast<std::uint16_t*>(allocBase);
    largeRowIndexes = smallRowIndexes + kSmallSizeCount;
    char* cursor = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(largeRowIndexes + kLargeSizeCount) + 7) & ~std::uintptr_t(7));
    rows = reinterpret_cast<Row*>(cursor);

    std::uint32_t remaining = kSmallSizeCount;
    std::uint32_t lastUnits = kSmallSizeCount;
    while (remaining != 0) {
        const std::uint32_t index = --remaining;
        const std::size_t   blockSize = SmallBlockSize(std::size_t(index) * 16);
        const std::uint32_t units = static_cast<std::uint32_t>(blockSize / 16);
        if (units != lastUnits) {
            AddRow(*this, blockSize);
            cursor += sizeof(Row);
            lastUnits = units;
        }
        smallRowIndexes[index] = static_cast<std::uint16_t>(usedRows - 1);
    }

    remaining = kLargeSizeCount;
    lastUnits = kLargeSizeCount;
    while (remaining != 0) {
        const std::uint32_t index = --remaining;
        const std::size_t   blockSize = LargeBlockSize((std::size_t(index) + 1) * 1024);
        const std::uint32_t units = static_cast<std::uint32_t>((blockSize - 1) / 1024);
        if (units != lastUnits) {
            AddRow(*this, blockSize);
            cursor += sizeof(Row);
            lastUnits = units;
        }
        largeRowIndexes[index] = static_cast<std::uint16_t>(usedRows - 1);
    }

    lists = reinterpret_cast<HeapBlock**>(cursor);
    cursor += kSmallSizeCount * sizeof(HeapBlock*);
    std::memset(lists, 0, cursor - reinterpret_cast<char*>(lists));

    largeFreeTrees = reinterpret_cast<HeapBlockFreeHead**>(cursor);
    cursor += kLargeTreeCount * sizeof(HeapBlockFreeHead*);
    std::memset(largeFreeTrees, 0, cursor - reinterpret_cast<char*>(largeFreeTrees));

    blockStart = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(cursor) + 127) & ~std::uintptr_t(127));
    allocEnd = blockStart;
}

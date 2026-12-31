// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; powerof3/CommonLibSSE declarations; a location in the FO4 sibling, reported by the origin check and not opened; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkLifoAllocator: EXE_RTTI STANDIN; only what these functions need is declared
// hkLifoAllocator::BlockFree: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hkLifoAllocator::slabSize, hkLifoAllocator::end: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocateFromNewSlab, FastAlloc, FastFree, unk00, current, firstNonLifoEnd, GetStackAllocator, GetBlockSize: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430
    void* FastAlloc(std::int32_t a_numBytes)
    {
        void* const block = current;
        void* const next = static_cast<char*>(block) + a_numBytes;
        if (a_numBytes <= slabSize && next <= end) {
            current = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 0xF) & ~0xF;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + aligned == current && firstNonLifoEnd != a_block) {
            current = a_block;
        } else {
            BlockFree(a_block, aligned);
        }
    }

    std::uint8_t unk00[0x10];      // 00
    std::int32_t slabSize;         // 10
    void*        current;          // 18
    void*        end;              // 20
    void*        firstNonLifoEnd;  // 28
};

inline hkLifoAllocator& GetStackAllocator() { return *static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot)); }

// The size of a block with room for this many bytes; the allocator gives out multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes) { return (a_numBytes + 0x7F) & ~0x7F; }

// Source exposure: mixed (the pinned image listing; merged declarations of the list shape, the agent table, the timer and the stack allocator; a sibling symbol map; the Fallout 4 sibling, by the similarity check only).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpProcessCollisionOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpListAgent, hkpAgent3Input, hkAgent1nTrack, hkpAgentData, ProcessAgent1nTrack, IsChildEnabled, unk00, unk08, bodyA, bodyB, track, g_timer1a11be0: GUESS(low)
// hkpListShape: declared and labelled in the included hkpListShape_b3ffa0.h; hkTimerCommandAdd, g_timerEnd in hkbWorld_ad98a0.h
// hkLifoAllocator, AllocateFromNewSlab, BlockFree, FastAlloc, FastFree, slabSize, current, end, firstNonLifoEnd, GetStackAllocator, GetBlockSize: from bshavok/hkpCharacterProxy_b9f720.h, labelled there
// hkLocalBuffer: SYMBOLS(tesv-2013-map)
// data, count, g_memoryRouterTlsSlot: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpListShape_b3ffa0.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timer1a11be0[];  // data at 0x1a11be0
extern std::uint32_t g_memoryRouterTlsSlot;

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);       // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    // Takes the next block of the slab, or one from a new slab when it does not fit.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        char* const block = current;
        char* const next = block + a_numBytes;
        if (a_numBytes <= slabSize && next <= end) {
            current = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + aligned == current && firstNonLifoEnd != a_block) {
            current = static_cast<char*>(a_block);
        } else {
            BlockFree(a_block, aligned);
        }
    }

    std::uint64_t unk00[2];         // 00
    std::int32_t  slabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         current;          // 18
    char*         end;              // 20
    void*         firstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator, firstNonLifoEnd) == 0x28, "hkLifoAllocator::firstNonLifoEnd offset");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_memoryRouterTlsSlot));
}

// The size of a block with room for this many bytes; blocks are multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

// Room for a number of elements in a block of the thread's stack allocator.
template <class T>
struct hkLocalBuffer
{
    explicit hkLocalBuffer(std::int32_t a_count) : count(a_count)
    {
        data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T)))));
    }
    ~hkLocalBuffer()
    {
        GetStackAllocator().FastFree(data, GetBlockSize(count * static_cast<std::int32_t>(sizeof(T))));
    }

    T*           data;   // 00
    std::int32_t count;  // 08
};

struct hkpCdBody
{
    const hkpShape* shape;  // 00
};

struct hkpAgent3Input
{
    const hkpCdBody* bodyA;  // 00
    const hkpCdBody* bodyB;  // 08
};

struct hkpProcessCollisionOutput;

// The agents for the children of a shape, kept one after another.
struct hkAgent1nTrack
{
    std::uint8_t unk00[0x18];  // 00
};

struct hkpAgentData
{
    std::uint8_t   unk00[0x8];  // 00
    hkAgent1nTrack track;       // 08
};
static_assert(sizeof(hkpAgentData) == 0x20, "hkpAgentData size");

void ProcessAgent1nTrack(hkAgent1nTrack& a_track, const hkpAgent3Input& a_input, const hkpShapeContainer& a_container,
    const std::uint32_t* a_keys, hkpProcessCollisionOutput& a_output);  // callee at 0xc9df80

// Whether a child of the list takes part; only the first 256 children can be turned off.
inline std::uint32_t IsChildEnabled(const hkpListShape& a_list, std::uint32_t a_key)
{
    return a_key >= 256 ? 1 : a_list.enabledChildren[a_key >> 5] & (1u << (a_key & 31));
}

struct hkpListAgent
{
    static hkpAgentData* process(const hkpAgent3Input& a_input, void* a_entry, hkpAgentData* a_agentData, hkVector4* a_separatingNormal,
        hkpProcessCollisionOutput& a_output);  // compared: 0xc30e60
};

// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESTopic, TESTopic::sub_140390A20: CRASHLOGGER_PDB(59818@2026.10.24)
// TopicPool, gTopicPool, gTopicPoolState, InitTopicPool, AllocTopicPool, FreeTopicPool, TopicItemSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TopicPool
{
    std::uint8_t unk00[0x08];
};

extern TopicPool gTopicPool;
extern std::uint32_t gTopicPoolState;
void InitTopicPool(TopicPool* pool, std::uint32_t* state);
void* AllocTopicPool(TopicPool* pool, std::size_t size, std::uint32_t alignment, bool aligned);
void FreeTopicPool(TopicPool* pool, void* ptr, bool aligned);

struct TopicItemSlot
{
    static void* operator new[](std::size_t bytes)
    {
        if (gTopicPoolState != 2)
        {
            InitTopicPool(&gTopicPool, &gTopicPoolState);
        }
        return AllocTopicPool(&gTopicPool, bytes, 0, false);
    }

    static void operator delete[](void* ptr)
    {
        if (gTopicPoolState != 2)
        {
            InitTopicPool(&gTopicPool, &gTopicPoolState);
        }
        FreeTopicPool(&gTopicPool, ptr, false);
    }

    void* item00;
};
static_assert(sizeof(TopicItemSlot) == 0x08, "TopicItemSlot size");

class TESTopic
{
public:
    void EnsureLoaded();
    void sub_140390A20(std::uint32_t insertIndex, void* item);  // compared: 0x3f02e0

    std::uint8_t unk00[0x48];
    TopicItemSlot* items48;
    std::uint32_t count50;
    std::uint8_t unk54[0x0C];
};
static_assert(offsetof(TESTopic, items48) == 0x48, "TESTopic::items48 offset");
static_assert(offsetof(TESTopic, count50) == 0x50, "TESTopic::count50 offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");

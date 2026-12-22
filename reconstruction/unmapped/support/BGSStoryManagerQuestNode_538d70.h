// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryManagerQuestNode, TESQuest, BSTArray, quests, childrenLastRun: CRASHLOGGER_PDB(59818@2026.10.24)
// ResetReadyQuests, GetQuestTimeRemaining, AddChange, BSTArrayHeapAllocator, BSTArrayBase, resetParam, data, capacity, size, unk00, unk08, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESQuest
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t resetParam;  // 20
};
static_assert(offsetof(TESQuest, resetParam) == 0x20, "TESQuest::resetParam offset");

struct BSTArrayHeapAllocator
{
    void* Data() { return data; }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSTArrayBase
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    T* Begin()
    {
        return static_cast<T*>(Data());
    }

    T& operator[](std::uint32_t a_index)
    {
        return Begin()[a_index];
    }
};
static_assert(sizeof(BSTArray<TESQuest*>) == 0x18, "BSTArray size");

class BGSStoryManagerQuestNode
{
public:
    virtual ~BGSStoryManagerQuestNode();
    virtual void VSlot1();
    virtual void VSlot2();
    virtual void VSlot3();
    virtual void VSlot4();
    virtual void VSlot5();
    virtual void VSlot6();
    virtual void VSlot7();
    virtual void VSlot8();
    virtual void VSlot9();
    virtual void AddChange(std::uint32_t a_flags);  // +0x50

    float GetQuestTimeRemaining(TESQuest* a_quest);
    std::uint32_t ResetReadyQuests(std::uint32_t a_param);  // compared: 0x538d70

    std::uint8_t unk08[0x40];          // 08
    BSTArray<TESQuest*> quests;        // 48
    std::uint8_t unk60[0x68];          // 60
    BSTArray<float> childrenLastRun;   // C8
};
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "BGSStoryManagerQuestNode::quests offset");
static_assert(offsetof(BGSStoryManagerQuestNode, childrenLastRun) == 0xC8, "BGSStoryManagerQuestNode::childrenLastRun offset");

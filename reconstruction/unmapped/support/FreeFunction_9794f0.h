// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9794f0, RefNode_9794f0, RefPtr_9794f0, Entry_9794f0, VisitorBase_9794f0, NodeFinder_9794f0, NodeArray_9794f0, SkillListBase_9794f0, SkillList_9794f0, ActorValueInfo_9794f0, VisitedNodes_9794f0, PerkVisitorBase_9794f0, PerkNodeFinder_9794f0, StatsMenu_9794f0, g_beastMode_3258650, LookupActorValue_4432f0, FindPerkNode_9812b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefNode_9794f0
{
public:
    virtual ~RefNode_9794f0();

    std::uint8_t unk08[0x18];
    volatile long refCount20;  // volatile: shared atomic reference count decremented with interlocked add
    std::uint8_t unk24[0x2C];
    void* value50;
};
static_assert(offsetof(RefNode_9794f0, refCount20) == 0x20, "refCount20 offset");
static_assert(offsetof(RefNode_9794f0, value50) == 0x50, "value50 offset");

struct RefPtr_9794f0
{
    RefPtr_9794f0() : ptr(nullptr) {}

    ~RefPtr_9794f0()
    {
        if (RefNode_9794f0* object = ptr) {
            // atomic reference count decrement shared across threads
            if (_InterlockedExchangeAdd(&object->refCount20, -1) == 1) {
                delete object;
            }
        }
    }

    RefNode_9794f0* ptr;
};

struct Entry_9794f0
{
    std::uint8_t unk00[0x40];
    std::uint32_t kind40;
    std::uint32_t unk44;
    std::uint32_t unk48;
};
static_assert(offsetof(Entry_9794f0, kind40) == 0x40, "kind40 offset");
static_assert(offsetof(Entry_9794f0, unk44) == 0x44, "unk44 offset");
static_assert(offsetof(Entry_9794f0, unk48) == 0x48, "unk48 offset");

class VisitorBase_9794f0
{
public:
    virtual std::uint32_t Visit(void** a_item) = 0;
};

class NodeFinder_9794f0 : public VisitorBase_9794f0
{
public:
    NodeFinder_9794f0(std::uint32_t a_count, std::uint32_t a_start) :
        found08(),
        flag10(1),
        start14(a_start),
        sum18(a_count + a_start)
    {
    }

    std::uint32_t Visit(void** a_item) override;

    RefPtr_9794f0 found08;
    std::uint32_t flag10;
    std::uint32_t start14;
    std::uint32_t sum18;
};
static_assert(offsetof(NodeFinder_9794f0, found08) == 0x08, "found08 offset");
static_assert(offsetof(NodeFinder_9794f0, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(NodeFinder_9794f0, start14) == 0x14, "start14 offset");
static_assert(offsetof(NodeFinder_9794f0, sum18) == 0x18, "sum18 offset");

struct NodeArray_9794f0
{
    void ForEach(VisitorBase_9794f0& a_visitor)
    {
        if (size10 != 0) {
            void** it = data00;
            void** end = data00 + size10;
            while (it != end) {
                if (a_visitor.Visit(it) != 1) {
                    break;
                }
                ++it;
            }
        }
    }

    void** data00;
    std::uint64_t cap08;
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(offsetof(NodeArray_9794f0, size10) == 0x10, "size10 offset");

struct SkillListBase_9794f0
{
    void* data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
};

struct SkillList_9794f0 : public SkillListBase_9794f0
{
    std::uint32_t size10;
    std::uint32_t unk14;
};
static_assert(offsetof(SkillList_9794f0, size10) == 0x10, "size10 offset");

struct ActorValueInfo_9794f0
{
    std::uint64_t unk00[0x118 / 8];
    void* perkTree118;
};
static_assert(offsetof(ActorValueInfo_9794f0, perkTree118) == 0x118, "perkTree118 offset");

struct VisitedNodes_9794f0
{
    ~VisitedNodes_9794f0();  // callee: 0x446b20

    std::uint64_t unk00;
    std::uint32_t capacity08;
    std::uint32_t freeCount0C;
    std::uint32_t freeOffset10;
    std::uint32_t unk14;
    void* sentinel18;
    void* entries20;
};
static_assert(sizeof(VisitedNodes_9794f0) == 0x28, "VisitedNodes_9794f0 size");

struct PerkVisitorBase_9794f0
{
    PerkVisitorBase_9794f0();  // callee: 0x4469c0

    std::uint64_t unk00;
    VisitedNodes_9794f0 visited08;
};
static_assert(offsetof(PerkVisitorBase_9794f0, visited08) == 0x08, "visited08 offset");
static_assert(sizeof(PerkVisitorBase_9794f0) == 0x30, "PerkVisitorBase_9794f0 size");

struct PerkNodeFinder_9794f0 : public PerkVisitorBase_9794f0
{
    explicit PerkNodeFinder_9794f0(std::uint32_t a_index) :
        found30(nullptr),
        index38(a_index)
    {
    }

    void* found30;
    std::uint32_t index38;
};
static_assert(offsetof(PerkNodeFinder_9794f0, found30) == 0x30, "found30 offset");
static_assert(offsetof(PerkNodeFinder_9794f0, index38) == 0x38, "index38 offset");

extern bool g_beastMode_3258650;

struct StatsMenu_9794f0
{
    std::int32_t GetSkillAt(std::uint32_t a_idx) const
    {
        std::int32_t result = 0xB;
        if (g_beastMode_3258650) {
            if (a_idx == 0) {
                result = 0x9E;
            } else if (a_idx == 1) {
                result = 0x9F;
            }
        } else if (a_idx < skills50.size10) {
            const std::int32_t* const data = static_cast<const std::int32_t*>(skills50.data00);
            result = data[a_idx];
        }
        return result;
    }

    std::uint64_t unk00[0x50 / 8];
    SkillList_9794f0 skills50;
    std::uint8_t unk68[0x1C0 - 0x68];
    std::uint32_t selectedIndex1C0;
    std::uint8_t unk1C4[0x2C0 - 0x1C4];
    NodeArray_9794f0 nodes2C0;
};
static_assert(offsetof(StatsMenu_9794f0, skills50) == 0x50, "skills50 offset");
static_assert(offsetof(StatsMenu_9794f0, selectedIndex1C0) == 0x1C0, "selectedIndex1C0 offset");
static_assert(offsetof(StatsMenu_9794f0, nodes2C0) == 0x2C0, "nodes2C0 offset");

ActorValueInfo_9794f0* LookupActorValue_4432f0(std::int32_t a_actorValue);  // callee: 0x4432f0
void FindPerkNode_9812b0(void* a_perkTree, PerkNodeFinder_9794f0* a_finder);  // callee: 0x9812b0

void Function9794f0(
    StatsMenu_9794f0* a_self,
    void** a_out1,
    void** a_out2,
    Entry_9794f0** a_entryPtr);  // compared: 0x9794f0

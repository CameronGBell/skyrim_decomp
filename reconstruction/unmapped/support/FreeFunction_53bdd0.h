// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function53bdd0, ArrayHeap_53bdd0, ArrayBase_53bdd0, Array_53bdd0, Collector_53bdd0, Generator_53bdd0, RefHandle_53bdd0, Ref_53bdd0, TopicData_53bdd0, TopicInfo_53bdd0, Quest_53bdd0, Manager_53bdd0, Matcher_53bdd0, Search_53bdd0, g_nullHandle_219e55c: GUESS(low) STANDIN
// Statece4400: from bscore/Unlockce4400.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockce4400.h"

extern std::uint32_t g_nullHandle_219e55c;  // data at 0x219e55c

struct TopicData_53bdd0
{
    std::uint64_t unk00[6];  // 00
    std::uint8_t  flags30;   // 30
};
static_assert(offsetof(TopicData_53bdd0, flags30) == 0x30, "TopicData_53bdd0::flags30 offset");

struct TopicInfo_53bdd0
{
    std::uint64_t     unk00[4];     // 00
    TopicData_53bdd0* topicData20;  // 20
    std::uint64_t     unk28[2];     // 28
    std::uint32_t     unk38;        // 38
    std::uint16_t     flags3C;      // 3C
};
static_assert(offsetof(TopicInfo_53bdd0, topicData20) == 0x20, "TopicInfo_53bdd0::topicData20 offset");
static_assert(offsetof(TopicInfo_53bdd0, flags3C) == 0x3C, "TopicInfo_53bdd0::flags3C offset");

struct ArrayHeap_53bdd0
{
    ArrayHeap_53bdd0();   // callee: 0xce0cb0
    ~ArrayHeap_53bdd0();  // callee: 0xce0f30

    void Deallocate();  // callee: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayHeap_53bdd0) == 0x10, "ArrayHeap_53bdd0 size");

struct ArrayBase_53bdd0
{
    ArrayBase_53bdd0();   // callee: 0xce0970
    ~ArrayBase_53bdd0();  // callee: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_53bdd0) == 0x04, "ArrayBase_53bdd0 size");

template <class T>
struct Array_53bdd0 : ArrayHeap_53bdd0, ArrayBase_53bdd0
{
    ~Array_53bdd0()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    T* Items() const { return static_cast<T*>(data); }
};
static_assert(sizeof(Array_53bdd0<TopicInfo_53bdd0*>) == 0x18, "Array_53bdd0 size");

struct Collector_53bdd0
{
    Array_53bdd0<TopicInfo_53bdd0*> items;   // 00
    TopicInfo_53bdd0*               chosen;  // 18

    Collector_53bdd0() : chosen(nullptr) {}
};
static_assert(sizeof(Collector_53bdd0) == 0x20, "Collector_53bdd0 size");

struct RefHandle_53bdd0
{
    RefHandle_53bdd0() : value(g_nullHandle_219e55c) {}

    std::uint32_t value;  // 00
};

struct Ref_53bdd0
{
    RefHandle_53bdd0 CreateRefHandle();  // callee: 0x2f60c0
};

struct Matcher_53bdd0
{
    Collector_53bdd0* collector;  // 00
    RefHandle_53bdd0  handleA;    // 08
    RefHandle_53bdd0  handleB;    // 0C
    void*             branch;     // 10
    void*             unk18;      // 18
    void*             unk20;      // 20
    std::uint32_t     typeA;      // 28
    std::uint32_t     typeB;      // 2C
    std::uint16_t     unk30;      // 30
    std::uint8_t      done;       // 32

    Matcher_53bdd0() :
        unk18(nullptr),
        unk20(nullptr),
        unk30(0),
        done(0)
    {}
};
static_assert(offsetof(Matcher_53bdd0, done) == 0x32, "Matcher_53bdd0::done offset");

struct Search_53bdd0
{
    Collector_53bdd0 collector;  // 00
    Matcher_53bdd0   matcher;    // 20
};
static_assert(sizeof(Search_53bdd0) == 0x58, "Search_53bdd0 size");

struct Quest_53bdd0
{
    bool CheckMatch(Matcher_53bdd0& a_matcher);  // callee: 0x3d90a0
};

struct Manager_53bdd0
{
    std::uint64_t  unk00[11];  // 00
    Quest_53bdd0** quests;     // 58
    std::uint32_t  capacity;   // 60
    std::uint32_t  unk64;      // 64
    std::uint32_t  count;      // 68
};
static_assert(offsetof(Manager_53bdd0, quests) == 0x58, "Manager_53bdd0::quests offset");
static_assert(offsetof(Manager_53bdd0, count) == 0x68, "Manager_53bdd0::count offset");

struct Generator_53bdd0 : Statece4400
{
    Generator_53bdd0();   // callee: 0xce4400
    ~Generator_53bdd0();  // callee: 0xce4430

    std::uint32_t Next(std::uint32_t a_bound);  // callee: 0xce44e0
};
static_assert(sizeof(Generator_53bdd0) == 0x9CC, "Generator_53bdd0 size");

TopicInfo_53bdd0* Function53bdd0(Manager_53bdd0* a_manager, std::uint32_t a_typeA, std::uint32_t a_typeB, Ref_53bdd0* a_refA, Ref_53bdd0* a_refB, void* a_context, void* a_branch);  // compared: 0x53bdd0

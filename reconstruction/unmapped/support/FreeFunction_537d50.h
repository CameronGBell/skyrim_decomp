// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community headers through bscore/MemoryManager.h).
// Code origin: original reconstruction of a BGSStoryManagerQuestNode-like factory that allocates a 0xE0-byte form node via MemoryManager and constructs its base form, condition, arrays, and scatter maps.
// Function537d50, FormBase_537d50, TreeForm_537d50, Cond_537d50, NodeBase_537d50, ArrayAlloc_537d50, ArrayBase_537d50, Array48_537d50, ArrayC8_537d50, Map1_537d50, Map2_537d50, Node_537d50, InitializeData, g_sentinel1_537d50, g_sentinel2_537d50: GUESS(low) STANDIN; original names unknown.
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct FormBase_537d50 {
    FormBase_537d50();
    virtual ~FormBase_537d50();

    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x05];
};

static_assert(offsetof(FormBase_537d50, formType1A) == 0x1A, "FormBase_537d50::formType1A offset");
static_assert(sizeof(FormBase_537d50) == 0x20, "FormBase_537d50 size");

struct TreeForm_537d50 : FormBase_537d50 {
    TreeForm_537d50()
        : unk20(0u) {}

    ~TreeForm_537d50() override;

    std::uint32_t unk20;
    std::uint8_t unk24[0x1C];
};

static_assert(offsetof(TreeForm_537d50, unk20) == 0x20, "TreeForm_537d50::unk20 offset");
static_assert(sizeof(TreeForm_537d50) == 0x40, "TreeForm_537d50 size");

struct Cond_537d50 {
    Cond_537d50();
    ~Cond_537d50();

    void* head00;
};

static_assert(sizeof(Cond_537d50) == 0x08, "Cond_537d50 size");

struct NodeBase_537d50 : TreeForm_537d50 {
    NodeBase_537d50() {
        InitializeData();
    }

    ~NodeBase_537d50() override;

    void InitializeData();

    Cond_537d50 cond40;
};

static_assert(offsetof(NodeBase_537d50, cond40) == 0x40, "NodeBase_537d50::cond40 offset");
static_assert(sizeof(NodeBase_537d50) == 0x48, "NodeBase_537d50 size");

struct ArrayAlloc_537d50 {
    ArrayAlloc_537d50();
    ~ArrayAlloc_537d50();

    void* data00;
    std::uint32_t capacity08;
};

static_assert(offsetof(ArrayAlloc_537d50, capacity08) == 0x08, "ArrayAlloc_537d50::capacity08 offset");
static_assert(sizeof(ArrayAlloc_537d50) == 0x10, "ArrayAlloc_537d50 size");

struct ArrayBase_537d50 {
    ArrayBase_537d50();

    std::uint32_t size00;
};

static_assert(sizeof(ArrayBase_537d50) == 0x04, "ArrayBase_537d50 size");

struct Array48_537d50 : ArrayAlloc_537d50, ArrayBase_537d50 {
    ~Array48_537d50();
};

static_assert(sizeof(Array48_537d50) == 0x18, "Array48_537d50 size");

struct ArrayC8_537d50 : ArrayAlloc_537d50, ArrayBase_537d50 {};

static_assert(sizeof(ArrayC8_537d50) == 0x18, "ArrayC8_537d50 size");

extern std::uint32_t g_sentinel1_537d50;
extern std::uint32_t g_sentinel2_537d50;

struct Map1_537d50 {
    Map1_537d50() {
        capacity0C = 0u;
        freeCount10 = 0u;
        lastFree14 = 0u;
        sentinel18 = &g_sentinel1_537d50;
        entries28 = nullptr;
    }

    ~Map1_537d50();

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t lastFree14;
    void* sentinel18;
    std::uint64_t unk20;
    void* entries28;
};

static_assert(offsetof(Map1_537d50, capacity0C) == 0x0C, "Map1_537d50::capacity0C offset");
static_assert(offsetof(Map1_537d50, sentinel18) == 0x18, "Map1_537d50::sentinel18 offset");
static_assert(offsetof(Map1_537d50, entries28) == 0x28, "Map1_537d50::entries28 offset");
static_assert(sizeof(Map1_537d50) == 0x30, "Map1_537d50 size");

struct Map2_537d50 {
    Map2_537d50() {
        capacity0C = 0u;
        freeCount10 = 0u;
        lastFree14 = 0u;
        sentinel18 = &g_sentinel2_537d50;
        entries28 = nullptr;
    }

    ~Map2_537d50();

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t lastFree14;
    void* sentinel18;
    std::uint64_t unk20;
    void* entries28;
};

static_assert(sizeof(Map2_537d50) == 0x30, "Map2_537d50 size");

struct Node_537d50 : NodeBase_537d50 {
    Node_537d50() {
        formType1A = 0x71u;
        unkC0 = 1u;
    }

    ~Node_537d50() override;

    static void* operator new(std::size_t a_size) {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Array48_537d50 arr48;
    Map1_537d50 map60;
    Map2_537d50 map90;
    std::uint32_t unkC0;
    ArrayC8_537d50 arrC8;
};

static_assert(offsetof(Node_537d50, arr48) == 0x48, "Node_537d50::arr48 offset");
static_assert(offsetof(Node_537d50, map60) == 0x60, "Node_537d50::map60 offset");
static_assert(offsetof(Node_537d50, map90) == 0x90, "Node_537d50::map90 offset");
static_assert(offsetof(Node_537d50, unkC0) == 0xC0, "Node_537d50::unkC0 offset");
static_assert(offsetof(Node_537d50, arrC8) == 0xC8, "Node_537d50::arrC8 offset");
static_assert(sizeof(Node_537d50) == 0xE0, "Node_537d50 size");

Node_537d50* Function537d50(void* a_factory);

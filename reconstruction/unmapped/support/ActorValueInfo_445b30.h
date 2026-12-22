// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorValueInfo, ActorValueInfo::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// PerkTreeNode, PerkVisitorState, PerkTreeVisitorBase, PerkScrapAllocator, PerkArrayBase, PerkNodeScrapArray, PerkTreeCollector, Visit, Free, data, size, nodes, state08, perkTree, unk00, unk04, unk08, unk120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PerkTreeCollector;

class PerkTreeNode
{
public:
    virtual ~PerkTreeNode();

    void Visit(PerkTreeCollector* a_visitor);
};

struct PerkVisitorState
{
    ~PerkVisitorState();

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(PerkVisitorState) == 0x28, "PerkVisitorState size");

class PerkTreeVisitorBase
{
public:
    PerkTreeVisitorBase();

    std::uint64_t unk00;       // 00
    PerkVisitorState state08;  // 08
};
static_assert(offsetof(PerkTreeVisitorBase, state08) == 0x08, "PerkTreeVisitorBase::state08 offset");
static_assert(sizeof(PerkTreeVisitorBase) == 0x30, "PerkTreeVisitorBase size");

class PerkScrapAllocator
{
public:
    PerkScrapAllocator();
    ~PerkScrapAllocator();

    void Free();

    PerkTreeNode** data;  // 00
    void* unk08;          // 08
};
static_assert(sizeof(PerkScrapAllocator) == 0x10, "PerkScrapAllocator size");

class PerkArrayBase
{
public:
    PerkArrayBase();
    ~PerkArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(PerkArrayBase) == 0x08, "PerkArrayBase size");

class PerkNodeScrapArray : public PerkScrapAllocator, public PerkArrayBase
{
public:
    PerkNodeScrapArray() = default;

    ~PerkNodeScrapArray()
    {
        if (data != nullptr) {
            Free();
            size = 0U;
        }
    }
};
static_assert(sizeof(PerkNodeScrapArray) == 0x18, "PerkNodeScrapArray size");

class PerkTreeCollector : public PerkTreeVisitorBase
{
public:
    PerkTreeCollector() = default;

    PerkNodeScrapArray nodes;  // 30
};
static_assert(offsetof(PerkTreeCollector, nodes) == 0x30, "PerkTreeCollector::nodes offset");
static_assert(sizeof(PerkTreeCollector) == 0x48, "PerkTreeCollector size");

class ActorValueInfo
{
public:
    virtual void ClearData();  // compared: 0x445b30

    std::uint8_t unk08[0x110];  // 08
    PerkTreeNode* perkTree;     // 118
    std::uint8_t unk120[0x08];  // 120
};
static_assert(offsetof(ActorValueInfo, perkTree) == 0x118, "ActorValueInfo::perkTree offset");
static_assert(sizeof(ActorValueInfo) == 0x128, "ActorValueInfo size");

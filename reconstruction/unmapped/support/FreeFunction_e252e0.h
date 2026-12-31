// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger names via MemoryContextImpl_d7d810.h).
// Code origin: original reconstruction from the pinned image listing.
// Base_e252e0, EntryA_e252e0, EntryB_e252e0, ChildObj_e252e0, Owner_e252e0, DestroyEntryA_e03a50, Unregister_df1ac0: GUESS(low)
// registry, child, arrayA, arrayB, countA, countB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryContextImpl_d7d810.h"

// GMemoryHeap::Free, g_globalHeap3275ae0: declared and labelled in MemoryContextImpl_d7d810.h

struct EntryA_e252e0 {
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(EntryA_e252e0) == 0x38, "EntryA_e252e0 size mismatch");

struct EntryB_e252e0 {
    virtual ~EntryB_e252e0();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(EntryB_e252e0) == 0x20, "EntryB_e252e0 size mismatch");


struct ChildObj_e252e0 {
    virtual ~ChildObj_e252e0();
};

struct Base_e252e0 {
    virtual ~Base_e252e0();
    std::uint8_t unk08[0x18];
    void* registry;
    std::uint8_t unk28[0x08];
    ChildObj_e252e0* child;
    std::uint8_t unk38[0x10];
};

struct Owner_e252e0 : Base_e252e0 {
    ~Owner_e252e0() override;
    EntryA_e252e0* arrayA;
    EntryB_e252e0* arrayB;
    std::uint32_t countA;
    std::uint32_t countB;
};
static_assert(offsetof(Owner_e252e0, registry) == 0x20, "Owner_e252e0::registry offset mismatch");
static_assert(offsetof(Owner_e252e0, child) == 0x30, "Owner_e252e0::child offset mismatch");
static_assert(offsetof(Owner_e252e0, arrayA) == 0x48, "Owner_e252e0::arrayA offset mismatch");
static_assert(offsetof(Owner_e252e0, arrayB) == 0x50, "Owner_e252e0::arrayB offset mismatch");
static_assert(offsetof(Owner_e252e0, countA) == 0x58, "Owner_e252e0::countA offset mismatch");
static_assert(offsetof(Owner_e252e0, countB) == 0x5C, "Owner_e252e0::countB offset mismatch");


void DestroyEntryA_e03a50(EntryA_e252e0* entry);
void Unregister_df1ac0(void* registry, Base_e252e0* owner);

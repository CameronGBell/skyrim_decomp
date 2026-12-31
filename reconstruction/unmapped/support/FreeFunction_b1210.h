// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// t_memoryContext_b1210_tls_0x768, MemoryContextScope_b1210, ScatterTable_b1210, TableRegistry_b1210, Base_b1210, FixedString_b1210, RegistryItem_b1210, g_sentinelA_b1210, g_sentinelB_b1210, g_itemName_b1210, g_item_b1210, Register_8108f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern thread_local std::uint32_t t_memoryContext_b1210_tls_0x768;

struct MemoryContextScope_b1210 {
    explicit MemoryContextScope_b1210(std::uint32_t context)
        : prevContext(t_memoryContext_b1210_tls_0x768)
    {
        t_memoryContext_b1210_tls_0x768 = context;
    }

    ~MemoryContextScope_b1210()
    {
        t_memoryContext_b1210_tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

struct ScatterTable_b1210 {
    explicit ScatterTable_b1210(const void* sentinelPtr)
        : capacity0C(0u)
        , freeCount10(0u)
        , freeIdx14(0u)
        , sentinel18(sentinelPtr)
        , entries28(nullptr)
    {
    }

    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t freeIdx14;
    const void* sentinel18;
    std::uint64_t unk20;
    void* entries28;
};
static_assert(sizeof(ScatterTable_b1210) == 0x30, "ScatterTable_b1210 size");
static_assert(offsetof(ScatterTable_b1210, capacity0C) == 0x0C, "capacity0C offset");
static_assert(offsetof(ScatterTable_b1210, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(ScatterTable_b1210, entries28) == 0x28, "entries28 offset");

extern const std::uint32_t g_sentinelA_b1210;
extern const std::uint32_t g_sentinelB_b1210;

struct TableRegistry_b1210 {
    TableRegistry_b1210()
        : tableA(&g_sentinelA_b1210)
        , tableB(&g_sentinelB_b1210)
    {
    }

    ~TableRegistry_b1210();

    ScatterTable_b1210 tableA;
    ScatterTable_b1210 tableB;
};
static_assert(sizeof(TableRegistry_b1210) == 0x60, "TableRegistry_b1210 size");

struct Base_b1210 {
    Base_b1210() {}
    ~Base_b1210();

    std::uint64_t unk00;
};
static_assert(sizeof(Base_b1210) == 0x08, "Base_b1210 size");

struct FixedString_b1210 {
    explicit FixedString_b1210(const char* text);
    ~FixedString_b1210();

    const char* data00;
};
static_assert(sizeof(FixedString_b1210) == 0x08, "FixedString_b1210 size");

extern const char g_itemName_b1210[];

struct RegistryItem_b1210;

void Register_8108f0(TableRegistry_b1210* registry, RegistryItem_b1210* item);

struct RegistryItem_b1210 : Base_b1210 {
    explicit RegistryItem_b1210(const char* text)
        : name08(text)
    {
        MemoryContextScope_b1210 context(0x74u);
        static TableRegistry_b1210 s_registry;
        Register_8108f0(&s_registry, this);
    }

    FixedString_b1210 name08;
};
static_assert(offsetof(RegistryItem_b1210, name08) == 0x08, "name08 offset");

extern RegistryItem_b1210 g_item_b1210;

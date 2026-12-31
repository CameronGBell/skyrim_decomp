// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// t_memoryContext_ae590_tls_0x768, MemoryContextScope_ae590, ScatterTable_ae590, TableRegistry_ae590, Base_ae590, FixedString_ae590, RegistryItem_ae590, g_sentinelA_ae590, g_sentinelB_ae590, g_itemName_ae590, g_item_ae590, Register_8108f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern thread_local std::uint32_t t_memoryContext_ae590_tls_0x768;

struct MemoryContextScope_ae590 {
    explicit MemoryContextScope_ae590(std::uint32_t context)
        : prevContext(t_memoryContext_ae590_tls_0x768)
    {
        t_memoryContext_ae590_tls_0x768 = context;
    }

    ~MemoryContextScope_ae590()
    {
        t_memoryContext_ae590_tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

struct ScatterTable_ae590 {
    explicit ScatterTable_ae590(const void* sentinelPtr)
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
static_assert(sizeof(ScatterTable_ae590) == 0x30, "ScatterTable_ae590 size");
static_assert(offsetof(ScatterTable_ae590, capacity0C) == 0x0C, "capacity0C offset");
static_assert(offsetof(ScatterTable_ae590, sentinel18) == 0x18, "sentinel18 offset");
static_assert(offsetof(ScatterTable_ae590, entries28) == 0x28, "entries28 offset");

extern const std::uint32_t g_sentinelA_ae590;
extern const std::uint32_t g_sentinelB_ae590;

struct TableRegistry_ae590 {
    TableRegistry_ae590()
        : tableA(&g_sentinelA_ae590)
        , tableB(&g_sentinelB_ae590)
    {
    }

    ~TableRegistry_ae590();

    ScatterTable_ae590 tableA;
    ScatterTable_ae590 tableB;
};
static_assert(sizeof(TableRegistry_ae590) == 0x60, "TableRegistry_ae590 size");

struct Base_ae590 {
    Base_ae590() {}
    ~Base_ae590();

    std::uint64_t unk00;
};
static_assert(sizeof(Base_ae590) == 0x08, "Base_ae590 size");

struct FixedString_ae590 {
    explicit FixedString_ae590(const char* text);
    ~FixedString_ae590();

    const char* data00;
};
static_assert(sizeof(FixedString_ae590) == 0x08, "FixedString_ae590 size");

extern const char g_itemName_ae590[];

struct RegistryItem_ae590;

void Register_8108f0(TableRegistry_ae590* registry, RegistryItem_ae590* item);

struct RegistryItem_ae590 : Base_ae590 {
    explicit RegistryItem_ae590(const char* text)
        : name08(text)
    {
        MemoryContextScope_ae590 context(0x74u);
        static TableRegistry_ae590 s_registry;
        Register_8108f0(&s_registry, this);
    }

    FixedString_ae590 name08;
};
static_assert(offsetof(RegistryItem_ae590, name08) == 0x08, "name08 offset");

extern RegistryItem_ae590 g_item_ae590;

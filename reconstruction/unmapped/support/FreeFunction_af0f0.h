// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_af0f0, MemScope_af0f0, Map_af0f0, Registry_af0f0, KeyBase_af0f0, Key_af0f0, AddKey_af0f0, g_memContext_af0f0_tls_0x768, g_name_af0f0, g_key_af0f0, g_sentinelA_af0f0, g_sentinelB_af0f0, Get, data, previous, field00, field08, capacity, freeCount, lastFree, sentinel, field20, entries, keys, flags, name, a_registry, a_key, a_text, a_ctx, a_sentinel, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyBase_af0f0;
struct Registry_af0f0;

extern thread_local std::uint32_t g_memContext_af0f0_tls_0x768;
extern const char                 g_name_af0f0[];        // rva: 0x195b6b0
extern const std::uint8_t         g_sentinelA_af0f0[4];  // rva: 0x20b96e8
extern const std::uint8_t         g_sentinelB_af0f0[4];  // rva: 0x20b96e4

void AddKey_af0f0(Registry_af0f0* a_registry, const KeyBase_af0f0* a_key);  // rva: 0x8108f0

struct FixedString_af0f0
{
    explicit FixedString_af0f0(const char* a_text);  // rva: 0xeb0f90
    ~FixedString_af0f0();                            // rva: 0xeb1100

    const char* data;  // 00
};

struct MemScope_af0f0
{
    // Switches the thread memory context to a_ctx for the scope's lifetime.
    explicit MemScope_af0f0(std::uint32_t a_ctx) :
        previous(g_memContext_af0f0_tls_0x768)
    {
        g_memContext_af0f0_tls_0x768 = a_ctx;
    }

    // Restores the previous thread memory context.
    ~MemScope_af0f0() { g_memContext_af0f0_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

struct Map_af0f0
{
    // Initializes an empty map with the given empty-slot sentinel.
    explicit Map_af0f0(const void* a_sentinel) :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(a_sentinel),
        entries(nullptr)
    {}

    std::uint64_t field00;    // 00
    std::uint32_t field08;    // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t field20;    // 20
    void*         entries;    // 28
};
static_assert(sizeof(Map_af0f0) == 0x30, "Map_af0f0 size");

struct KeyBase_af0f0
{
    KeyBase_af0f0() {}
    ~KeyBase_af0f0();  // rva: 0x810230

    std::uint64_t field00;  // 00
};

struct Registry_af0f0
{
    Registry_af0f0() :
        keys(g_sentinelA_af0f0),
        flags(g_sentinelB_af0f0)
    {}
    ~Registry_af0f0();

    // Returns the process-wide key registry singleton, constructing it on first call.
    static Registry_af0f0& Get()
    {
        static Registry_af0f0 instance;
        return instance;
    }

    Map_af0f0 keys;   // 00
    Map_af0f0 flags;  // 30
};
static_assert(sizeof(Registry_af0f0) == 0x60, "Registry_af0f0 size");

struct Key_af0f0 : KeyBase_af0f0
{
    // Initializes the key's name and registers it with the registry under memory context 0x74.
    explicit Key_af0f0(const char* a_name) :
        name(a_name)
    {
        MemScope_af0f0 scope(0x74u);
        AddKey_af0f0(&Registry_af0f0::Get(), this);
    }

    ~Key_af0f0();

    FixedString_af0f0 name;  // 08
};

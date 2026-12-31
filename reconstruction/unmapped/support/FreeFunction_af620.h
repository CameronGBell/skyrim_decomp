// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_af620, MemScope_af620, Map_af620, Registry_af620, KeyBase_af620, Key_af620, AddKey_af620, g_memContext_af620_tls_0x768, g_name_af620, g_key_af620, g_sentinelA_af620, g_sentinelB_af620: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyBase_af620;
struct Registry_af620;

extern thread_local std::uint32_t g_memContext_af620_tls_0x768;
extern const char                 g_name_af620[];
extern const std::uint8_t         g_sentinelA_af620[4];
extern const std::uint8_t         g_sentinelB_af620[4];

void AddKey_af620(Registry_af620* a_registry, const KeyBase_af620* a_key);

struct FixedString_af620
{
    explicit FixedString_af620(const char* a_text);
    ~FixedString_af620();

    const char* data;  // 00
};

struct MemScope_af620
{
    // Switches the thread memory context to a_ctx for the scope's lifetime.
    explicit MemScope_af620(std::uint32_t a_ctx) :
        previous(g_memContext_af620_tls_0x768)
    {
        g_memContext_af620_tls_0x768 = a_ctx;
    }

    // Restores the previous thread memory context.
    ~MemScope_af620() { g_memContext_af620_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

struct Map_af620
{
    // Initializes an empty map with the given empty-slot sentinel.
    explicit Map_af620(const void* a_sentinel) :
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
static_assert(sizeof(Map_af620) == 0x30, "Map_af620 size");

struct KeyBase_af620
{
    KeyBase_af620() {}
    ~KeyBase_af620();

    std::uint64_t field00;  // 00
};

struct Registry_af620
{
    Registry_af620() :
        keys(g_sentinelA_af620),
        flags(g_sentinelB_af620)
    {}
    ~Registry_af620();

    // Returns the process-wide key registry singleton, constructing it on first call.
    static Registry_af620& Get()
    {
        static Registry_af620 instance;
        return instance;
    }

    Map_af620 keys;   // 00
    Map_af620 flags;  // 30
};
static_assert(sizeof(Registry_af620) == 0x60, "Registry_af620 size");

struct Key_af620 : KeyBase_af620
{
    // Initializes the key's name and registers it with the registry under memory context 0x74.
    explicit Key_af620(const char* a_name) :
        name(a_name)
    {
        MemScope_af620 scope(0x74u);
        AddKey_af620(&Registry_af620::Get(), this);
    }

    ~Key_af620();

    FixedString_af620 name;  // 08
};

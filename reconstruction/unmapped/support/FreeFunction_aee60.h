// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_aee60, MemScope_aee60, Map_aee60, Registry_aee60, KeyBase_aee60, Key_aee60, AddKey_8108f0, tls_0x768, g_name_aee60, g_key_aee60, g_sentinelA_aee60, g_sentinelB_aee60: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeyBase_aee60;
struct Registry_aee60;

extern thread_local std::uint32_t tls_0x768;
extern const char                 g_name_aee60[];       // external: 0x1957790
extern const std::uint8_t         g_sentinelA_aee60[4]; // external: 0x20b96e8
extern const std::uint8_t         g_sentinelB_aee60[4]; // external: 0x20b96e4

void AddKey_8108f0(Registry_aee60* a_registry, const KeyBase_aee60* a_key);  // external: 0x8108f0

struct FixedString_aee60
{
    const char* data;  // 00

    explicit FixedString_aee60(const char* a_text);  // external: 0xeb0f90
    ~FixedString_aee60();                            // external: 0xeb1100
};

struct MemScope_aee60
{
    std::uint32_t previous;  // 00

    explicit MemScope_aee60(std::uint32_t a_ctx) : previous(tls_0x768)
    {
        tls_0x768 = a_ctx;
    }

    ~MemScope_aee60() { tls_0x768 = previous; }
};

struct Map_aee60
{
    std::uint64_t field00;    // 00
    std::uint32_t field08;    // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t field20;    // 20
    void*         entries;    // 28

    explicit Map_aee60(const void* a_sentinel) :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(a_sentinel),
        entries(nullptr)
    {}
};
static_assert(sizeof(Map_aee60) == 0x30, "Map_aee60 size");

struct KeyBase_aee60
{
    std::uint64_t field00;  // 00

    KeyBase_aee60() {}
    ~KeyBase_aee60();  // external: 0x810230
};

struct Registry_aee60
{
    Map_aee60 keys;   // 00
    Map_aee60 flags;  // 30

    Registry_aee60() : keys(g_sentinelA_aee60), flags(g_sentinelB_aee60) {}
    ~Registry_aee60();

    // Returns the process-wide key registry singleton, constructing it on first call.
    static Registry_aee60& Get()
    {
        static Registry_aee60 instance;
        return instance;
    }
};
static_assert(sizeof(Registry_aee60) == 0x60, "Registry_aee60 size");

struct Key_aee60 : KeyBase_aee60
{
    FixedString_aee60 name;  // 08

    explicit Key_aee60(const char* a_name) : name(a_name)
    {
        MemScope_aee60 scope(0x74u);
        AddKey_8108f0(&Registry_aee60::Get(), this);
    }

    ~Key_aee60();
};

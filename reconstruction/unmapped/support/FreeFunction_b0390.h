// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_key_b0390, g_keyName_b0390, g_sentinel1_b0390, g_sentinel2_b0390, g_memContextb0390_tls_0x768, MemContextGuard_b0390, FixedString_b0390, Table_b0390, Registry_b0390, KeyBase_b0390, Key_b0390, RegisterKey_8108f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char                       g_keyName_b0390[];
extern std::uint32_t                    g_sentinel1_b0390;
extern std::uint32_t                    g_sentinel2_b0390;
extern __declspec(thread) std::uint32_t g_memContextb0390_tls_0x768;

struct MemContextGuard_b0390
{
    explicit MemContextGuard_b0390(std::uint32_t a_context) :
        savedContext00(g_memContextb0390_tls_0x768)
    {
        g_memContextb0390_tls_0x768 = a_context;
    }

    ~MemContextGuard_b0390()
    {
        g_memContextb0390_tls_0x768 = savedContext00;
    }

    std::uint32_t savedContext00;  // 00
};
static_assert(sizeof(MemContextGuard_b0390) == 0x4, "MemContextGuard_b0390 size");

struct FixedString_b0390
{
    explicit FixedString_b0390(const char* a_text);
    ~FixedString_b0390();

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_b0390) == 0x8, "FixedString_b0390 size");

struct Table_b0390
{
    explicit Table_b0390(void* a_sentinel) :
        capacity04(0),
        freeCount08(0),
        lastFree0C(0),
        sentinel10(a_sentinel),
        entries20(nullptr)
    {
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint32_t freeCount08; // 08
    std::uint32_t lastFree0C;  // 0C
    void*         sentinel10;  // 10
    std::uint64_t unk18;       // 18
    void*         entries20;   // 20
};
static_assert(sizeof(Table_b0390) == 0x28, "Table_b0390 size");

struct Registry_b0390
{
    Registry_b0390() :
        table08(&g_sentinel1_b0390),
        table38(&g_sentinel2_b0390)
    {
    }

    ~Registry_b0390();

    std::uint64_t unk00;    // 00
    Table_b0390   table08;  // 08
    std::uint64_t unk30;    // 30
    Table_b0390   table38;  // 38
};
static_assert(offsetof(Registry_b0390, table08) == 0x08, "Registry_b0390::table08 offset");
static_assert(offsetof(Registry_b0390, table38) == 0x38, "Registry_b0390::table38 offset");
static_assert(sizeof(Registry_b0390) == 0x60, "Registry_b0390 size");

struct KeyBase_b0390
{
    virtual ~KeyBase_b0390();
};
static_assert(sizeof(KeyBase_b0390) == 0x8, "KeyBase_b0390 size");

void RegisterKey_8108f0(Registry_b0390* a_registry, KeyBase_b0390* a_key);

struct Key_b0390 : public KeyBase_b0390
{
    explicit Key_b0390(const char* a_name) :
        name08(a_name)
    {
        MemContextGuard_b0390 guard(0x74);
        static Registry_b0390 s_registry;
        RegisterKey_8108f0(&s_registry, this);
    }

    FixedString_b0390 name08;  // 08
};
static_assert(sizeof(Key_b0390) == 0x10, "Key_b0390 size");

extern Key_b0390 g_key_b0390;

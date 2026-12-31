// Source exposure: mixed (the pinned image listing; declarations of leaves/StaticZeroTable.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function90a680, MemContextScope_90a680, MsgData_90a680, Creator_90a680, FactoryManager_90a680, InterfaceStrings_90a680, MessageQueue_90a680, HashKey_ce25f0, g_memoryContext_tls_0x768, g_interfaceStrings_90a680, g_uiMessageQueue_90a680: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/StaticZeroTable.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class MemContextScope_90a680
{
public:
    explicit MemContextScope_90a680(std::uint32_t a_context) :
        saved00(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~MemContextScope_90a680()
    {
        g_memoryContext_tls_0x768 = saved00;
    }

    std::uint32_t saved00;  // 00
};
static_assert(sizeof(MemContextScope_90a680) == 0x04, "MemContextScope_90a680 size");

struct MsgData_90a680
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value18;      // 18
    std::uint8_t  unk1C[0x0C];  // 1C
    std::uint32_t flag28;       // 28
};
static_assert(offsetof(MsgData_90a680, value18) == 0x18, "MsgData_90a680::value18 offset");
static_assert(offsetof(MsgData_90a680, flag28) == 0x28, "MsgData_90a680::flag28 offset");

class Creator_90a680
{
public:
    virtual ~Creator_90a680();         // 00
    virtual MsgData_90a680* Create();  // 08
};

void HashKey_ce25f0(std::uint32_t* a_hashOut, const void* a_key);  // callee at 0xce25f0

struct FactoryManager_90a680
{
    using Map = StaticScatterMap<const void*, 16, Sentinel_207e584>;
    using Entry = Map::EntryType;

    FactoryManager_90a680() :
        map()
    {}

    ~FactoryManager_90a680();

    const Entry* Find(const void* const& a_key) const
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, a_key);
        if (map.pEntries) {
            const Entry* entry = &map.pEntries[hash & (map.kernel.uiSize - 1u)];
            if (entry->pNext) {
                const void* const key = a_key;
                do {
                    if (entry->Key == key) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != map.pSentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t unk00;  // 00
    Map           map;    // 08
};
static_assert(sizeof(FactoryManager_90a680) == 0x1A8, "FactoryManager_90a680 size");
static_assert(offsetof(FactoryManager_90a680, map) == 0x08, "FactoryManager_90a680::map offset");

struct InterfaceStrings_90a680
{
    std::uint8_t unk00[0x28];  // 00
    const void*  dataName28;   // 28
    std::uint8_t unk30[0x60];  // 30
    const void*  menuName90;   // 90
};
static_assert(offsetof(InterfaceStrings_90a680, dataName28) == 0x28, "InterfaceStrings_90a680::dataName28 offset");
static_assert(offsetof(InterfaceStrings_90a680, menuName90) == 0x90, "InterfaceStrings_90a680::menuName90 offset");

struct MessageQueue_90a680
{
    void AddMessage_1b47f0(const void* const* a_menuName, std::uint32_t a_type, MsgData_90a680* a_data);  // callee at 0x1b47f0
};

extern InterfaceStrings_90a680* g_interfaceStrings_90a680;  // global at 0x21a05c8
extern MessageQueue_90a680*     g_uiMessageQueue_90a680;    // global at 0x21a05c0

void Function90a680(const std::uint32_t* a_value);  // compared: 0x90a680

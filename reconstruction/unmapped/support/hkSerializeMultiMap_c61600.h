// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: reconstruction from the pinned image listing; a twin of 0xc61680 (unmapped/support/hkSerializeMultiMap_c61680.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// hkSerializeMultiMap, hkPointerMap, hkContainerHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the names of a neighbouring instantiation
// hkSerializeMultiMap_c61600, hkPointerMap_c61600, Element, insert, m_valueChain, m_numElems, m_capacityAndFlags, m_indexMap, value, next, unk00, element, a_key, a_value, a_default, a_allocator: GUESS(low)
// Calleeaa6960, Calleeaa6a60, Calleec60b00: GUESS(low)
// Global20bce08: GUESS(low) STANDIN; declared in the included header; the allocator that the map gets its storage from
#pragma once

#include <cstddef>
#include <cstdint>

#include "Global20bce08.h"

struct hkPointerMap_c61600;

// Looks a key up and returns the default when it is absent.
std::uint64_t Calleeaa6960(const hkPointerMap_c61600* a_map, std::uint64_t a_key, std::uint64_t a_default);  // callee at 0xaa6960
// Adds or replaces the value stored for a key.
void Calleeaa6a60(hkPointerMap_c61600* a_map, void* a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60

// The map from a key to the first link of its chain; only its first word is declared.
struct hkPointerMap_c61600
{
    std::uint64_t unk00;  // 00
};

// A map that keeps several values for one key as a chain through an array.
class hkSerializeMultiMap_c61600
{
public:
    struct Element
    {
        std::uint64_t value;  // 00
        std::int32_t next;  // 08
    };
    static_assert(sizeof(Element) == 0x10, "chain element layout");

    void insert(std::uint64_t a_key, const std::uint64_t& a_value);

    Element* m_valueChain;  // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_capacityAndFlags;  // 0C
    hkPointerMap_c61600 m_indexMap;  // 10
};
static_assert(offsetof(hkSerializeMultiMap_c61600, m_indexMap) == 0x10, "index map offset");

// Returns the index of an unused chain element.
std::int32_t Calleec60b00(hkSerializeMultiMap_c61600* a_map);  // callee at 0xc60b00

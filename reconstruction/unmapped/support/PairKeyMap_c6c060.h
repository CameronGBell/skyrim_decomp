// Source exposure: binary-analysis (the pinned image listing) and public symbol names.
// Code origin: written from the pinned image listing; a twin of 0xc67280 (unmapped/support/PairKeyMap_c67280.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// hkMemoryAllocator: SYMBOLS(tesv-2013-map)
// PairKeyMap_c6c060, Key, Element, Insert, Hash, IsValid, Equal, ResizeTable_c6c360, elements, numElements, hashMod, first, second, value: GUESS(low); a Havok hash map keyed by a pair, the numeric suffix is the address of the callee
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator;

class PairKeyMap_c6c060
{
public:
    struct Key
    {
        std::uint64_t first;   // 00
        std::uint64_t second;  // 08
    };

    static std::uint32_t Hash(const Key& a_key, int a_mod) { return (static_cast<std::uint32_t>(a_key.first >> 4) * 0x9E3779B1u) & a_mod; }
    static bool IsValid(const Key& a_key) { return a_key.first != ~std::uint64_t(0); }
    static bool Equal(const Key& a_lhs, const Key& a_rhs) { return a_lhs.first == a_rhs.first && a_lhs.second == a_rhs.second; }

    struct Element
    {
        Key key;              // 00
        std::uint32_t value;  // 10
    };
    static_assert(sizeof(Element) == 0x18, "element size");

    int Insert(hkMemoryAllocator& a_allocator, Key a_key, std::uint32_t a_value);  // compared: 0xc6c060
    void ResizeTable_c6c360(hkMemoryAllocator& a_allocator, int a_capacity);  // callee at 0xc6c360, declared only

    Element* elements;  // 00
    int numElements;    // 08; the top bit is a flag, not part of the count
    int hashMod;        // 0C
};
static_assert(offsetof(PairKeyMap_c6c060, numElements) == 0x8, "numElements offset");
static_assert(offsetof(PairKeyMap_c6c060, hashMod) == 0xC, "hashMod offset");

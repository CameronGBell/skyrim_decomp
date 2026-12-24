// Source exposure: mixed (names from the 2013 linker map; the pinned image listing).
// Code origin: declarations only; the template body comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Array: SYMBOLS(tesv-2013-map) STANDIN; partial declaration. The map keys this table with a 32-bit save handle; the key is 64 bits wide in this image
// ReleaseReference, Hash, IsEqual, refCount: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTHashMapBase_bddec0.h"

// Save handles are hashed and compared by value.
template <>
struct BSTScatterTableDefaultHashPolicy<std::uint64_t>
{
    static std::uint32_t Hash(const std::uint64_t& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, a_key);
        return hash;
    }

    static bool IsEqual(const std::uint64_t& a_lhs, const std::uint64_t& a_rhs) { return a_lhs == a_rhs; }
};

namespace BSScript
{
    class Array
    {
    public:
        // volatile: changed by several threads through the interlocked increment
        volatile long refCount;  // 00
    };
}

template <>
void ReleaseReference(BSScript::Array* a_object);  // callee at 0x14cc9e0

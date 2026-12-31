// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node10edb00, Pair10edb00, Owner10edb00, Function10edb00, GetFirst, GetSecond, pair, first, second, value, a_letter: GUESS(low) STANDIN; the original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Node10edb00
{
    std::uint8_t unk00[0x18];  // 00
    void* value;               // 18
};
static_assert(offsetof(Node10edb00, value) == 0x18, "Node10edb00::value offset");

struct Pair10edb00
{
    std::uint8_t unk00[0x30];  // 00
    Node10edb00* first;        // 30
    Node10edb00* second;       // 38
};
static_assert(offsetof(Pair10edb00, first) == 0x30, "Pair10edb00::first offset");

class Owner10edb00
{
public:
    void* Function10edb00(char a_letter) const;  // compared: 0x10edb00

    Node10edb00* GetFirst() const { return pair ? pair->first : nullptr; }
    Node10edb00* GetSecond() const { return pair ? pair->second : nullptr; }

    std::uint8_t unk00[0x10];  // 00
    Pair10edb00* pair;         // 10
};
static_assert(offsetof(Owner10edb00, pair) == 0x10, "Owner10edb00::pair offset");

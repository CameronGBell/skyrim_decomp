// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere63a40, Memberhe86aa0, Memberhe86aa0::Memberhe86aa0 (constructor), kNoValue, kStartValue, mode00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, value50, unk54, unk56, unk57, unk58, unk59, unk5C, unk60, unk64, member68, pair88, Pair88e63a40, Pair88e63a40::Pair88e63a40, unk00, a_first, a_second, a_third: GUESS(low) STANDIN; placeholders named by address or offset; only what the constructor touches is declared
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a member object that the constructor builds from three zero arguments.
class Memberhe86aa0
{
public:
    // Not reconstructed here; guess: starts the member from the three given values.
    Memberhe86aa0(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_third);

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Memberhe86aa0) == 0x20, "Memberhe86aa0 size");

// guess: two words that start at zero.
struct Pair88e63a40
{
    // Starts with both words cleared.
    Pair88e63a40() :
        unk00(0),
        unk08(0)
    {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Ownere63a40
{
public:
    // Starts the object with an unset mode, a start value at 50, a member built from zeros and an empty pair, and clears the words from 08 to 40, the word at 48 and the fields at 54, 56, 57, 58, 5C and 60.
    Ownere63a40();

    std::int32_t  mode00;      // 00
    std::uint32_t unk04;       // 04
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint64_t unk40;       // 40
    std::uint64_t unk48;       // 48
    float         value50;     // 50
    std::uint16_t unk54;       // 54
    std::uint8_t  unk56;       // 56
    std::uint8_t  unk57;       // 57
    std::uint8_t  unk58;       // 58
    std::uint8_t  unk59[3];    // 59
    std::uint32_t unk5C;       // 5C
    std::uint32_t unk60;       // 60
    std::uint32_t unk64;       // 64
    Memberhe86aa0 member68;    // 68
    Pair88e63a40  pair88;      // 88
};
static_assert(offsetof(Ownere63a40, value50) == 0x50, "Ownere63a40::value50 offset");
static_assert(offsetof(Ownere63a40, unk5C) == 0x5C, "Ownere63a40::unk5C offset");
static_assert(offsetof(Ownere63a40, member68) == 0x68, "Ownere63a40::member68 offset");
static_assert(offsetof(Ownere63a40, pair88) == 0x88, "Ownere63a40::pair88 offset");

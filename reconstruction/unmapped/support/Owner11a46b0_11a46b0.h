// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11a46b0, Owner11a46b0::Matches11a46b0, Owner11a46b0::Unk_00, Owner11a46b0::Unk_01, Owner11a46b0::GetTarget11a46b0, Owner11a46b0::unk08, Owner11a46b0::unk28, Owner11a46b0::unk30, Target11a46b0, Filter11a46b0, Filter11a46b0::Unk_00, Filter11a46b0::Unk_01, Filter11a46b0::Accepts11a46b0, FilterList11a46b0, FilterList11a46b0::unk00, FilterList11a46b0::unk08: GUESS(low) STANDIN; only what the code uses is declared
// a_target, i, list, single, target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Target11a46b0;

// guess: something that accepts or rejects a target.
class Filter11a46b0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual bool Accepts11a46b0(Target11a46b0* a_target);  // 02
};

// guess: a counted list of filters.
struct FilterList11a46b0
{
    Filter11a46b0** unk00;  // 00
    std::uint64_t   unk08;  // 08
};

// A partial view of the class that owns the function.
class Owner11a46b0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual Target11a46b0* GetTarget11a46b0();  // 02

    // guess: asks whether the target of this object is accepted by its filters. With the list flag set, true when
    // any filter in the list accepts the target; otherwise true when the single filter exists and accepts it.
    bool Matches11a46b0();

    std::uint64_t unk08[4];  // 08 untouched gap
    std::uint8_t  unk28;     // 28 list flag
    union {
        Filter11a46b0*     single;  // 30 when the list flag is clear
        FilterList11a46b0* list;    // 30 when the list flag is set
    } unk30;
};
// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11a46b0 (unmapped/support/Owner11a46b0_11a46b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Owner11a4740, Owner11a4740::Matches11a4740, Owner11a4740::Unk_00, Owner11a4740::Unk_01, Owner11a4740::Unk_02, Owner11a4740::Unk_03, Owner11a4740::Unk_04, Owner11a4740::Unk_05, Owner11a4740::GetTarget11a4740, Owner11a4740::unk08, Owner11a4740::unk28, Owner11a4740::unk30, Target11a4740, Filter11a4740, Filter11a4740::Unk_00, Filter11a4740::Unk_01, Filter11a4740::Accepts11a4740, FilterList11a4740, FilterList11a4740::unk00, FilterList11a4740::unk08: GUESS(low) STANDIN; only what the code uses is declared
// a_target, i, list, single, target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Target11a4740;

// guess: something that accepts or rejects a target.
class Filter11a4740
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual bool Accepts11a4740(Target11a4740* a_target);  // 02
};

// guess: a counted list of filters.
struct FilterList11a4740
{
    Filter11a4740** unk00;  // 00
    std::uint64_t   unk08;  // 08
};

// A partial view of the class that owns the function.
class Owner11a4740
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual Target11a4740* GetTarget11a4740();  // 06

    // guess: asks whether the target of this object is accepted by its filters. With the list flag set, true when
    // any filter in the list accepts the target; otherwise true when the single filter exists and accepts it.
    bool Matches11a4740();

    std::uint64_t unk08[4];  // 08 untouched gap
    std::uint8_t  unk28;     // 28 list flag
    union {
        Filter11a4740*     single;  // 30 when the list flag is clear
        FilterList11a4740* list;    // 30 when the list flag is set
    } unk30;
};
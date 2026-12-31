// Source exposure: mixed (the pinned image listing; through the included headers: the public Fallout 4 sibling decompilation, another sibling name, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Settings12f2510, TimerOptions12f2510, Timer12f2510, List12f2510: GUESS(low) STANDIN; the classes are not identified
// interval, count, first, last, end, kNone, kKinds, counts, a_options, unk00, unk04, unk08, unk10, unk18, unk38, unk58, unk78, unk88, unkA8, unkB0, unkC0, unkD0, unkE0, records, unk110, unk128, unk130: GUESS(low)
// records, counts: as in the merged FreeFunction_12f2640.h, which adds a record and counts its kind; the merged FreeFunction_12f2410.h reads the counts
// The merged std/StdElement1289ce0.h has the same record as Part1288d20, seen from its copy constructor and its destructor. It has no default constructor there, and that header brings another BSString.
// CheckedOptional: from CheckedOptional.h; BSString: from bscore/BSString_10d710.h; both labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../bscore/BSString_10d710.h"
#include "CheckedOptional.h"

// What a timer can be made with. Nothing is set at first.
struct TimerOptions12f2510
{
    TimerOptions12f2510() : unk00(nullptr), unk08(0) {}

    void*                          unk00;     // 00
    std::uint32_t                  unk08;     // 08
    CheckedOptional<std::int64_t>  interval;  // 10, guess: a time; the callee at 0x12869a0 rounds it to a multiple of 10000000
    CheckedOptional<std::uint32_t> count;     // 20
};
static_assert(offsetof(TimerOptions12f2510, interval) == 0x10, "TimerOptions12f2510::interval offset");
static_assert(offsetof(TimerOptions12f2510, count) == 0x20, "TimerOptions12f2510::count offset");
static_assert(sizeof(TimerOptions12f2510) == 0x28, "TimerOptions12f2510 size");

// The four values that the options turn into.
class Timer12f2510
{
public:
    Timer12f2510(const TimerOptions12f2510& a_options);  // callee at 0x12869a0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void*         unk08;  // 08
    std::int64_t  unk10;  // 10
};
static_assert(sizeof(Timer12f2510) == 0x18, "Timer12f2510 size");

// Three pointers of a list, empty at first. Presumably a std::vector, as in Part1288d20; the elements are not declared here,
// so the destructor is not either.
class List12f2510
{
public:
    List12f2510() : first(nullptr), last(nullptr), end(nullptr) {}
    ~List12f2510();  // declared only; for each of the three members it frees another kind of element

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(List12f2510) == 0x18, "List12f2510 size");

// guess: the settings and texts of a service; nothing says what they are for.
class Settings12f2510
{
public:
    static constexpr std::int32_t kNone = -1;
    static constexpr std::size_t  kKinds = 1;  // the merged Function12f2410 accepts no higher kind

    Settings12f2510();  // compared: 0x12f2510
    ~Settings12f2510();

    void*         unk00;   // 000
    BSString      unk08;   // 008
    std::string   unk18;   // 018
    std::string   unk38;   // 038
    std::string   unk58;   // 058
    BSString      unk78;   // 078
    std::string   unk88;   // 088
    std::int32_t  unkA8;   // 0A8
    BSString      unkB0;   // 0B0
    BSString      unkC0;   // 0C0
    BSString      unkD0;   // 0D0
    Timer12f2510  unkE0;   // 0E0
    List12f2510   records;  // 0F8, its elements are the StdElement12f4850 of the merged FreeFunction_12f2640.h
    List12f2510   unk110;  // 110
    bool          unk128;  // 128
    List12f2510   unk130;  // 130
    std::uint32_t counts[kKinds];  // 148, one for each kind of record
};
static_assert(offsetof(Settings12f2510, unk18) == 0x18, "Settings12f2510::unk18 offset");
static_assert(offsetof(Settings12f2510, unkB0) == 0xB0, "Settings12f2510::unkB0 offset");
static_assert(offsetof(Settings12f2510, unkE0) == 0xE0, "Settings12f2510::unkE0 offset");
static_assert(offsetof(Settings12f2510, unk130) == 0x130, "Settings12f2510::unk130 offset");
static_assert(sizeof(Settings12f2510) == 0x150, "Settings12f2510 size");

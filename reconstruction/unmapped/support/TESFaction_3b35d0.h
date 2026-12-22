// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// TESFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// FactionFormBase, FactionComponentBase, FactionNameString, FactionFullNameBase, FactionReactionBase, FactionRankHead, FactionTimerF0, formType1A, crime50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, flag90, flag91, unk92, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkDC, ranksE0, timerF0, unkF0, unkF8, unkFC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FactionFormBase
{
public:
    FactionFormBase();           // 0x1e3020
    virtual ~FactionFormBase();  // 0x1e3350

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(FactionFormBase, formType1A) == 0x1A, "formType1A offset");
static_assert(sizeof(FactionFormBase) == 0x20, "FactionFormBase size");

class FactionComponentBase
{
public:
    virtual ~FactionComponentBase();  // 0x146400
};
static_assert(sizeof(FactionComponentBase) == 0x08, "FactionComponentBase size");

struct FactionNameString
{
    FactionNameString();  // 0x20d030

    const char* data;  // 00
};
static_assert(sizeof(FactionNameString) == 0x08, "FactionNameString size");

class FactionFullNameBase : public FactionComponentBase
{
public:
    FactionFullNameBase()
        : name08()
    {
    }

    ~FactionFullNameBase() override;  // 0x14c680

    FactionNameString name08;  // 08
};
static_assert(sizeof(FactionFullNameBase) == 0x10, "FactionFullNameBase size");

class FactionReactionBase
{
public:
    FactionReactionBase();  // 0x1ef940
    virtual ~FactionReactionBase();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FactionReactionBase) == 0x20, "FactionReactionBase size");

struct FactionRankHead
{
    FactionRankHead()
        : item(nullptr)
        , next(nullptr)
    {
    }

    void* item;  // 00
    void* next;  // 08
};
static_assert(sizeof(FactionRankHead) == 0x10, "FactionRankHead size");

struct FactionTimerF0
{
    FactionTimerF0()
    {
        unkF8 = -3.4028234663852886e+38f;
        unkF0 = 0u;
    }

    std::uint64_t unkF0;  // 00
    float         unkF8;  // 08
    float         unkFC;  // 0C
};
static_assert(sizeof(FactionTimerF0) == 0x10, "FactionTimerF0 size");

class TESFaction
    : public FactionFormBase
    , public FactionFullNameBase
    , public FactionReactionBase
{
public:
    TESFaction();  // compared: 0x3b35d0

    void*           crime50;   // 50
    std::uint32_t   unk58;     // 58
    std::uint32_t   unk5C;     // 5C
    std::uint64_t   unk60;     // 60
    std::uint64_t   unk68;     // 68
    std::uint64_t   unk70;     // 70
    std::uint64_t   unk78;     // 78
    std::uint64_t   unk80;     // 80
    std::uint64_t   unk88;     // 88
    std::uint8_t    flag90;    // 90
    std::uint8_t    flag91;    // 91
    std::uint8_t    unk92[6];  // 92
    std::uint64_t   unk98;     // 98
    std::uint64_t   unkA0;     // A0
    std::uint64_t   unkA8;     // A8
    std::uint64_t   unkB0;     // B0
    std::uint64_t   unkB8;     // B8
    std::uint64_t   unkC0;     // C0
    std::uint64_t   unkC8;     // C8
    std::uint64_t   unkD0;     // D0
    std::int32_t    unkD8;     // D8
    std::uint32_t   unkDC;     // DC
    FactionRankHead ranksE0;   // E0
    FactionTimerF0  timerF0;   // F0
};
static_assert(offsetof(TESFaction, crime50) == 0x50, "crime50 offset");
static_assert(offsetof(TESFaction, flag90) == 0x90, "flag90 offset");
static_assert(offsetof(TESFaction, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(TESFaction, ranksE0) == 0xE0, "ranksE0 offset");
static_assert(offsetof(TESFaction, timerF0) == 0xF0, "timerF0 offset");

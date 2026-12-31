// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function100a810, ParamB_100a810, ParamA_100a810, TargetB_100a810, TargetA_100a810, Entry_100a810, Table_100a810, g_enabled_20d0408, g_table_3330188, g_indices_20cfc18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ParamB_100a810
{
    std::uint32_t f00;  // 00
    std::uint32_t f04;  // 04
    std::uint32_t f08;  // 08
    std::uint32_t f0C;  // 0C
    std::uint32_t f10;  // 10
};
static_assert(sizeof(ParamB_100a810) == 0x14, "ParamB_100a810 size");

struct ParamA_100a810
{
    std::uint32_t f00;  // 00
    std::uint32_t f04;  // 04
    std::uint32_t f08;  // 08
    std::uint32_t f0C;  // 0C
    std::uint32_t f10;  // 10
    std::uint32_t f14;  // 14
    std::uint32_t f18;  // 18
    std::uint32_t f1C;  // 1C
    std::uint32_t f20;  // 20
    std::uint32_t f24;  // 24
    std::uint32_t f28;  // 28
};
static_assert(sizeof(ParamA_100a810) == 0x2C, "ParamA_100a810 size");

class TargetB_100a810
{
public:
    virtual void Slot00();                           // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void Slot04();                           // 04
    virtual void Slot05();                           // 05
    virtual void Slot06();                           // 06
    virtual void Slot07();                           // 07
    virtual void Slot08(ParamB_100a810* a_param);  // 08
};

class TargetA_100a810
{
public:
    virtual void Slot00();                         // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08
    virtual void Slot09();                         // 09
    virtual void Slot0A(ParamA_100a810* a_param);  // 0A
};

struct Entry_100a810
{
    TargetA_100a810* targetA00;   // 00
    std::uint64_t    unk08;       // 08
    TargetB_100a810* targetB10;   // 10
    std::uint8_t     unk18[0x18]; // 18
};
static_assert(offsetof(Entry_100a810, targetB10) == 0x10, "Entry_100a810::targetB10 offset");
static_assert(sizeof(Entry_100a810) == 0x30, "Entry_100a810 size");

struct Table_100a810
{
    std::uint8_t  unk000[0xA48];  // 000
    Entry_100a810 entriesA48[1];  // A48
};
static_assert(offsetof(Table_100a810, entriesA48) == 0xA48, "Table_100a810::entriesA48 offset");

extern bool          g_enabled_20d0408;
extern Table_100a810* g_table_3330188;
extern std::int32_t  g_indices_20cfc18[8];

void Function100a810(void* a_unused, std::int32_t a_index);

// Source exposure: mixed (the pinned image listing; community declarations and main's declarations through the included headers, among them reconstruction/unmapped/support/FreeFunction_e61000.h and reconstruction/thirdparty/scaleform/GString_cff530.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Object_e61150, WriteText, Item_e61a80, Part_e60d00, Part_e60440, Part_e60720, Block_e609b0, Entry_e61150, WriteValue, Save: GUESS(low)
// field10, field18, field1C, field20, field24, field28, field2C, field30, field34, field38, field3C, field40, field44, field48, field4C: GUESS(low)
// field50, field54, field58, field5C, field60, field64, field68, field6C, field70, field74, field78, field7C, field80, field84, field88: GUESS(low)
// field8C, field90, field94, field98, field9C, fieldA0, fieldA4, fieldA8, fieldAC, items, part_c8, part_d0, values, longValues: GUESS(low)
// block108, block110, block118, entries, part138, id, name, value, flag, name10, unk00, unk08, unk14, unk18, unk1C, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// i, block, entry, info, a_owner, a_size, a_statId, a_text, a_value, a_version, a_writer: GUESS(low)
// Writer_e61000, Write: from reconstruction/unmapped/support/FreeFunction_e61000.h, labelled there
// GString, GStringLH, GetLength, c_str: from GString_cff530.h, labelled there
// GRefCountImpl, GPtr, Adopt, GArrayData, data, size, g_globalHeap, AllocAutoHeap, GAllocDebugInfo, statId: from GRefCountImplCore.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_e61000.h"
#include "GString_cff530.h"

class Item_e61a80
{
public:
    void Save(Writer_e61000* a_writer, std::uint32_t a_version) const;  // callee at 0xe61a80
};

class Part_e60d00
{
public:
    void Save(Writer_e61000* a_writer, std::uint32_t a_version) const;  // callee at 0xe60d00
};

class Part_e60440
{
public:
    void Save(Writer_e61000* a_writer, std::uint32_t a_version) const;  // callee at 0xe60440
};

class Part_e60720
{
public:
    void Save(Writer_e61000* a_writer, std::uint32_t a_version) const;  // callee at 0xe60720
};

// A counted record with a name. A new one comes from the heap of the object that asks for it.
class Block_e609b0 : public GRefCountImpl
{
public:
    static void* operator new(std::size_t a_size, const void* a_owner, std::uint32_t a_statId)
    {
        const GAllocDebugInfo info = { a_statId };
        return g_globalHeap->AllocAutoHeap(a_owner, a_size, &info);
    }

    // Starts with an empty name and all numbers zero.
    Block_e609b0() : unk18(0), unk1C(0), unk20(0), unk28(0), unk30(0), unk38(0), unk40(0) {}
    ~Block_e609b0() override;  // 00

    void Save(Writer_e61000* a_writer, std::uint32_t a_version) const;  // callee at 0xe609b0

    GStringLH     name10;  // 10
    std::uint32_t unk18;   // 18
    std::uint16_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
};
static_assert(sizeof(Block_e609b0) == 0x48, "Block_e609b0 size");

struct Entry_e61150
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t id;        // 10
    std::uint32_t unk14;     // 14
    GString       name;      // 18
    GString       value;     // 20
    std::uint32_t field28;   // 28
    std::uint8_t  flag;      // 2C
    std::uint32_t field30;   // 30
    std::uint32_t field34;   // 34
    std::uint32_t field38;   // 38
    std::uint32_t field3C;   // 3C
    std::uint32_t field40;   // 40
};

class Object_e61150
{
public:
    void Save(Writer_e61000* a_writer, std::uint32_t a_version) const;  // compared: 0xe61150

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t field10;   // 10
    std::uint32_t field18;   // 18
    std::uint32_t field1C;   // 1C
    std::uint32_t field20;   // 20
    std::uint32_t field24;   // 24
    std::uint32_t field28;   // 28
    std::uint32_t field2C;   // 2C
    std::uint32_t field30;   // 30
    std::uint32_t field34;   // 34
    std::uint32_t field38;   // 38
    std::uint32_t field3C;   // 3C
    std::uint32_t field40;   // 40
    std::uint32_t field44;   // 44
    std::uint32_t field48;   // 48
    std::uint32_t field4C;   // 4C
    std::uint32_t field50;   // 50
    std::uint32_t field54;   // 54
    std::uint32_t field58;   // 58
    std::uint32_t field5C;   // 5C
    std::uint32_t field60;   // 60
    std::uint32_t field64;   // 64
    std::uint32_t field68;   // 68
    std::uint32_t field6C;   // 6C
    std::uint32_t field70;   // 70
    std::uint32_t field74;   // 74
    std::uint32_t field78;   // 78
    std::uint32_t field7C;   // 7C
    std::uint32_t field80;   // 80
    std::uint32_t field84;   // 84
    std::uint32_t field88;   // 88
    std::uint32_t field8C;   // 8C
    std::uint32_t field90;   // 90
    std::uint32_t field94;   // 94
    std::uint32_t field98;   // 98
    std::uint32_t field9C;   // 9C
    std::uint32_t fieldA0;   // A0
    std::uint32_t fieldA4;   // A4
    std::uint32_t fieldA8;   // A8
    std::uint32_t fieldAC;   // AC

    GArrayData<Item_e61a80*>   items;       // B0
    Part_e60d00*               part_c8;     // C8
    Part_e60440*               part_d0;     // D0
    GArrayData<std::uint32_t>  values;      // D8
    GArrayData<std::uint64_t>  longValues;  // F0
    Block_e609b0*              block108;    // 108
    Block_e609b0*              block110;    // 110
    Block_e609b0*              block118;    // 118
    GArrayData<Entry_e61150*>  entries;     // 120
    Part_e60720*               part138;     // 138
};
static_assert(offsetof(Object_e61150, items) == 0xB0, "Object_e61150::items offset");
static_assert(offsetof(Object_e61150, entries) == 0x120, "Object_e61150::entries offset");
static_assert(offsetof(Object_e61150, part138) == 0x138, "Object_e61150::part138 offset");

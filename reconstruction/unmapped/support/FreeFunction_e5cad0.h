// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream_e5cad0, StringSlot_e5cad0, StringArray_e5cad0, Record_e5cad0, ReadString_e5cad0, ResizeStrings_e5cad0, AppendChar_e5cad0, LoadRecord_e5cad0: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Read, ReadValue, data, capacity, size, unk00, unk10, unk18, unk20, unk28, unk30, unk38, strings, unk58, unk5C, unk60, unk64, unk68, unk70, unk74, a_buf, a_size, a_stream, a_out, a_array, a_count, a_slot, a_ch, a_self, a_version: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_e5cad0
{
    virtual ~Stream_e5cad0();                            // 00
    virtual void Unk_01();                               // 01
    virtual void Unk_02();                               // 02
    virtual void Unk_03();                               // 03
    virtual void Unk_04();                               // 04
    virtual void Unk_05();                               // 05
    virtual void Unk_06();                               // 06
    virtual void Unk_07();                               // 07
    virtual void Unk_08();                               // 08
    virtual void Unk_09();                               // 09
    virtual void Read(void* a_buf, std::size_t a_size);  // 0A (0x50)

    template <class T>
    T ReadValue()
    {
        T value = 0;
        Read(&value, sizeof(T));
        return value;
    }
};

struct StringSlot_e5cad0
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(StringSlot_e5cad0) == 0x08, "StringSlot_e5cad0 size");

struct StringArray_e5cad0
{
    StringSlot_e5cad0* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10
};
static_assert(sizeof(StringArray_e5cad0) == 0x18, "StringArray_e5cad0 size");

struct Record_e5cad0
{
    std::uint64_t      unk00;    // 00
    std::uint64_t      unk08;    // 08
    std::uint32_t      unk10;    // 10
    std::uint32_t      unk14;    // 14
    std::uint64_t      unk18;    // 18
    std::uint64_t      unk20;    // 20
    std::uint64_t      unk28;    // 28
    std::uint64_t      unk30;    // 30
    std::uint64_t      unk38;    // 38
    StringArray_e5cad0 strings;  // 40
    float              unk58;    // 58
    float              unk5C;    // 5C
    float              unk60;    // 60
    float              unk64;    // 64
    std::uint64_t      unk68;    // 68
    std::uint32_t      unk70;    // 70
    std::uint32_t      unk74;    // 74
};
static_assert(offsetof(Record_e5cad0, unk10) == 0x10, "Record_e5cad0::unk10 offset");
static_assert(offsetof(Record_e5cad0, strings) == 0x40, "Record_e5cad0::strings offset");
static_assert(offsetof(Record_e5cad0, unk58) == 0x58, "Record_e5cad0::unk58 offset");
static_assert(offsetof(Record_e5cad0, unk68) == 0x68, "Record_e5cad0::unk68 offset");
static_assert(offsetof(Record_e5cad0, unk74) == 0x74, "Record_e5cad0::unk74 offset");

void ReadString_e5cad0(Stream_e5cad0* a_stream, std::uint64_t* a_out);             // external: 0xe621d0
void ResizeStrings_e5cad0(StringArray_e5cad0* a_array, std::size_t a_count);       // external: 0xe5f9c0
void AppendChar_e5cad0(StringSlot_e5cad0* a_slot, int a_ch);                       // external: 0xcfdb70

void LoadRecord_e5cad0(Record_e5cad0* a_self, Stream_e5cad0* a_stream, std::uint32_t a_version);  // compared: 0xe5cad0

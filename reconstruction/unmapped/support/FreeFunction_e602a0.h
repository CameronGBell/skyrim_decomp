// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a versioned binary stream serialization routine for a compound data record.
// Functione602a0, Stream_e602a0, SubItem_e602a0, Data_e602a0, WriteSub_e602a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_e602a0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual std::int32_t Write(const void* a_buf, std::int32_t a_size) = 0;

    void WriteU32(std::uint32_t a_val) { Write(&a_val, 4); }
    void WriteU64(std::uint64_t a_val) { Write(&a_val, 8); }
    void WriteFloat(float a_val) { Write(&a_val, 4); }
};

struct SubItem_e602a0 {
    std::uint64_t data00;
};

static_assert(sizeof(SubItem_e602a0) == 0x08, "SubItem_e602a0 size");

void WriteSub_e602a0(Stream_e602a0* a_stream, const SubItem_e602a0* a_item);

struct Data_e602a0 {
    std::uint8_t unk00[0x10];
    std::uint32_t field10;
    std::uint32_t unk14;
    SubItem_e602a0 sub18;
    SubItem_e602a0 sub20;
    SubItem_e602a0 sub28;
    SubItem_e602a0 sub30;
    SubItem_e602a0 sub38;
    SubItem_e602a0* items40;
    std::size_t count48;
    std::uint64_t unk50;
    float f58;
    float f5C;
    float f60;
    float f64;
    std::uint64_t field68;
    std::uint32_t field70;
    std::uint32_t field74;
};

static_assert(offsetof(Data_e602a0, field10) == 0x10, "Data_e602a0::field10 offset");
static_assert(offsetof(Data_e602a0, sub18) == 0x18, "Data_e602a0::sub18 offset");
static_assert(offsetof(Data_e602a0, items40) == 0x40, "Data_e602a0::items40 offset");
static_assert(offsetof(Data_e602a0, count48) == 0x48, "Data_e602a0::count48 offset");
static_assert(offsetof(Data_e602a0, f58) == 0x58, "Data_e602a0::f58 offset");
static_assert(offsetof(Data_e602a0, field68) == 0x68, "Data_e602a0::field68 offset");
static_assert(offsetof(Data_e602a0, field74) == 0x74, "Data_e602a0::field74 offset");

void Functione602a0(const Data_e602a0* a_self, Stream_e602a0* a_stream, std::uint32_t a_version);

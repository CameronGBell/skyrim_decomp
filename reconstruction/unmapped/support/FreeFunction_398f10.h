// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaveBuffer_398f10, Entry1_398f10, Entry2_398f10, Array_398f10, Owner_398f10, Function398f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveBuffer_398f10
{
    void SaveDataEndian_639f00(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flag);  // callee at 0x639f00
    void SaveCount_639cd0(std::uint32_t a_count);                                                                          // callee at 0x639cd0
    void SaveFormID_639a80(std::uint32_t a_formID, std::uint32_t a_flag);                                                  // callee at 0x639a80
    void SaveForm_639b00(void* a_form, std::uint32_t a_flag);                                                              // callee at 0x639b00
};

struct Entry1_398f10
{
    std::uint32_t field00;   // 00
    std::uint32_t formID04;  // 04
};
static_assert(sizeof(Entry1_398f10) == 0x08, "Entry1_398f10 size");

struct Entry2_398f10
{
    void*         form00;   // 00
    std::uint32_t field08;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(Entry2_398f10) == 0x10, "Entry2_398f10 size");

template <typename T>
struct Array_398f10
{
    T*            data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(Array_398f10<Entry1_398f10>) == 0x18, "Array_398f10 size");
static_assert(offsetof(Array_398f10<Entry1_398f10>, size) == 0x10, "Array_398f10::size offset");

struct Owner_398f10
{
    // Returns a pointer to the first entry array.
    const Array_398f10<Entry1_398f10>* GetArr08() const { return &arr08; }

    // Returns a pointer to the second entry array.
    const Array_398f10<Entry2_398f10>* GetArr20() const { return &arr20; }

    std::uint32_t               field00;  // 00
    std::uint32_t               unk04;    // 04
    Array_398f10<Entry1_398f10> arr08;    // 08
    Array_398f10<Entry2_398f10> arr20;    // 20
    std::uint16_t               field38;  // 38
    std::uint8_t                field3A;  // 3A
};
static_assert(offsetof(Owner_398f10, arr08) == 0x08, "Owner_398f10::arr08 offset");
static_assert(offsetof(Owner_398f10, arr20) == 0x20, "Owner_398f10::arr20 offset");
static_assert(offsetof(Owner_398f10, field38) == 0x38, "Owner_398f10::field38 offset");
static_assert(offsetof(Owner_398f10, field3A) == 0x3A, "Owner_398f10::field3A offset");

void Function398f10(Owner_398f10* a_self, SaveBuffer_398f10* a_buf);  // compared: 0x398f10

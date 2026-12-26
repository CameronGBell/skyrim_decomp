// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the Fallout New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original reconstruction from the pinned image listing; byte-swapping uses bscore/ByteOrder.h.
// ByteOrder: from bscore/ByteOrder.h, labelled there
// Entry_45c3b0, EntryArray_45c3b0, File_45c3b0, Resize_45d540, Function45c3b0, kind, unk01, data, unk08, size, unk000, chunkSize, unk2A4, byteSwap, GetCurrentSubRecordType, ReadData, SeekNextSubrecord, ReadValue, a_buf, a_size, a_out, a_array, a_count, a_file: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ByteOrder.h"

struct Entry_45c3b0
{
    std::int8_t  kind;      // 00
    std::uint8_t unk01[7];  // 01
};
static_assert(sizeof(Entry_45c3b0) == 0x08, "Entry_45c3b0 size");

struct EntryArray_45c3b0
{
    Entry_45c3b0* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(EntryArray_45c3b0, size) == 0x10, "EntryArray_45c3b0::size offset");

struct File_45c3b0
{
    std::uint32_t GetCurrentSubRecordType();                    // external: 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // external: 0x1cdd10
    bool          SeekNextSubrecord();                          // external: 0x1cdc60

    template <class T>
    void ReadValue(T& a_out)
    {
        if (byteSwap && chunkSize < sizeof(T)) {
            ByteOrder::Swap(a_out);
        }
        ReadData(&a_out, sizeof(T));
        if (byteSwap) {
            ByteOrder::Swap(a_out);
        }
    }

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          byteSwap;       // 2E9
};
static_assert(offsetof(File_45c3b0, chunkSize) == 0x2A0, "File_45c3b0::chunkSize offset");
static_assert(offsetof(File_45c3b0, byteSwap) == 0x2E9, "File_45c3b0::byteSwap offset");

void Resize_45d540(EntryArray_45c3b0* a_array, std::uint32_t a_count);  // external: 0x45d540

void Function45c3b0(EntryArray_45c3b0* a_array, File_45c3b0* a_file, std::uint32_t a_count);  // compared: 0x45c3b0

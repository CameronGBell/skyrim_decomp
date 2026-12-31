// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione5dea0, Table_e5dea0, Record_e5dea0, ReadValue_e5dea0, Read, ResizeNoConstruct_e5dea0, ResizeRecords, TakeRecord, a_version, members: GUESS(low)
// Stream_e5c8f0: from FreeFunction_e5c8f0.h, labelled there; Vece5f8c0, Entrye5f8c0: from Vece5f8c0.h, labelled there
// Adapted bodies: ReadValue_e5dea0, Table_e5dea0::ResizeRecords and Table_e5dea0::TakeRecord, from the helpers of unmapped/support/FreeFunction_e5c8f0.cpp (this project).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e5c8f0.h"
#include "Vece5f8c0.h"

// Reads one value of the stream's own width.
template <class T>
inline T ReadValue_e5dea0(Stream_e5c8f0* a_stream)
{
    T value = 0;
    a_stream->Read(&value, sizeof(T));
    return value;
}

// One record of the table: three numbers and a list of numbered values.
// The destructor is not recovered: the shared list type does not declare how it frees its entries.
struct Record_e5dea0 : GRefCountImpl
{
    void Read(Stream_e5c8f0* a_stream)
    {
        unk10 = ReadValue_e5dea0<std::uint32_t>(a_stream);
        unk14 = ReadValue_e5dea0<std::uint32_t>(a_stream);
        unk18 = ReadValue_e5dea0<std::uint32_t>(a_stream);
        entries20.SetSize(ReadValue_e5dea0<std::uint32_t>(a_stream));
        for (std::size_t i = 0; i < entries20.size; ++i) {
            entries20.data[i].number = ReadValue_e5dea0<std::uint32_t>(a_stream);
            entries20.data[i].value = ReadValue_e5dea0<std::uint64_t>(a_stream);
        }
    }

    std::uint32_t unk10;      // 10
    std::uint32_t unk14;      // 14
    std::uint32_t unk18;      // 18
    Vece5f8c0     entries20;  // 20
};
static_assert(offsetof(Record_e5dea0, entries20) == 0x20, "Record_e5dea0::entries20 offset");
static_assert(sizeof(Record_e5dea0) == 0x38, "Record_e5dea0 size");

// Sets the size of the list, taking any new room from the heap that holds a_heapAddress.
void ResizeNoConstruct_e5dea0(GArrayData<GPtr<Record_e5dea0>>* a_array, const void* a_heapAddress, std::size_t a_size);  // callee at 0xe5fe30

// A counted object that owns the records.
struct Table_e5dea0 : GRefCountImpl
{
    // Changes the number of records; new places start empty.
    void ResizeRecords(std::size_t a_size)
    {
        const std::size_t oldSize = records10.size;
        ResizeNoConstruct_e5dea0(&records10, &records10, a_size);
        if (a_size > oldSize) {
            GPtr<Record_e5dea0>* added = records10.data + oldSize;
            for (std::size_t i = 0; i < a_size - oldSize; ++i) {
                ::new (added + i) GPtr<Record_e5dea0>();
            }
        }
    }

    // Puts a new record, whose one reference the list takes over, into a place of the list.
    static void TakeRecord(GPtr<Record_e5dea0>& a_place, Record_e5dea0* a_record)
    {
        if (a_place._ptr) {
            a_place._ptr->Release();
        }
        a_place._ptr = a_record;
    }

    GArrayData<GPtr<Record_e5dea0>> records10;  // 10
};
static_assert(offsetof(Table_e5dea0, records10) == 0x10, "Table_e5dea0::records10 offset");

void Functione5dea0(Table_e5dea0* a_table, Stream_e5c8f0* a_stream, std::uint32_t a_version);  // compared: 0xe5dea0

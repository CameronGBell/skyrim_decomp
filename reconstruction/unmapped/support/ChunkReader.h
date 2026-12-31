// Source exposure: mixed (the community name NiPoint3; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: the class and its templates were moved here from unmapped/support/ChunkReader_1462a0.h, so that skyrim_shared/forms/TESForm_1e37d0.cpp can use them too; the added members are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChunkReader, ChunkReader::~ChunkReader, Read, ReadPoint, ReadNumbers, ReadForm, ReadByte, ReadPadded, SkipByte, Has, id, i, a_data, a_values, a_count, a_form, a_value, a_size, data, next, size, unk18, swapBytes: GUESS(low) STANDIN
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_file: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the three numbers of 0x1cec70 are a point is a guess
#pragma once

#include "bscore/ByteOrder.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

class NiPoint3;
class TESFile;

// Contents that are read value by value.
// guess: they are one part of a data file.
class ChunkReader
{
public:
    // Starts at the first of the given bytes.
    ChunkReader(const void* a_data, std::size_t a_size);  // callee at 0x1ceb70
    // Starts at the contents of the current subrecord of a file.
    explicit ChunkReader(TESFile* a_file);                // callee at 0x1ceac0
    ~ChunkReader();                                       // callee at 0x1cec10

    // Reads one value. It stays as it was when too few bytes are left.
    template <class T>
    void Read(T& a_value);

    // Reads three numbers at once. They stay as they were when too few bytes are left.
    void ReadPoint(NiPoint3& a_value);

    // Reads numbers that follow each other in the contents and in memory.
    template <class T>
    void ReadNumbers(T* a_values, std::size_t a_count);

    // Reads the number of a form and puts it where the pointer to the form goes.
    // guess: that the number is one of a form; the pointer itself would then be set once all forms are loaded.
    template <class T>
    void ReadForm(T*& a_form);

    // Reads one byte. It stays as it was when none is left.
    void ReadByte(std::uint8_t& a_value)
    {
        if (Has(1)) {
            a_value = *next;
            next += 1;
        }
    }

    // Leaves one byte out.
    void SkipByte()
    {
        if (Has(1)) {
            next += 1;
        }
    }

    // Reads one byte that takes up four in the contents, and passes over the other three.
    void ReadPadded(std::uint8_t& a_value)
    {
        ReadByte(a_value);
        SkipByte();
        SkipByte();
        SkipByte();
    }

    // Reads a 16-bit number that takes up four bytes in the contents, and passes over the other two.
    void ReadPadded(std::uint16_t& a_value)
    {
        Read(a_value);
        SkipByte();
        SkipByte();
    }

    // Tells whether so many bytes are left before the end of the contents, which is the address after their last byte, &data[size].
    bool Has(std::uint32_t a_size) const { return next + a_size <= &data[size]; }

    const std::uint8_t* data;  // 00
    const std::uint8_t* next;  // 08
    std::uint64_t size;        // 10
    std::uint8_t unk18;        // 18
    bool swapBytes;            // 19
};

// Copies the next value, turns it around when the contents have the other byte order, and moves on.
template <class T>
inline void ChunkReader::Read(T& a_value)
{
    if (Has(sizeof(T))) {
        std::memcpy(&a_value, next, sizeof(T));
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
        next += sizeof(T);
    }
}

template <class T>
inline void ChunkReader::ReadNumbers(T* a_values, std::size_t a_count)
{
    for (std::size_t i = 0; i < a_count; ++i) {
        Read(a_values[i]);
    }
}

template <class T>
inline void ChunkReader::ReadForm(T*& a_form)
{
    if (Has(sizeof(std::uint32_t))) {
        std::uint32_t id;
        std::memcpy(&id, next, sizeof(id));
        if (swapBytes) {
            ByteOrder::Swap(id);
        }
        // Presumably the id waits in the place of the pointer until the forms are linked.
        a_form = reinterpret_cast<T*>(static_cast<std::uintptr_t>(id));
        next += sizeof(id);
    }
}

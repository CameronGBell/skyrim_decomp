// Source exposure: mixed (community declarations; the pinned image listing; existing repo headers).
// Code origin: original reconstruction from the pinned image listing; reuses bscore/ByteOrder.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, BGSIdleCollection, TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChunkReader1d83c0, ChunkReader1d83c0::data, ChunkReader1d83c0::next, ChunkReader1d83c0::size, ChunkReader1d83c0::owned, ChunkReader1d83c0::swapBytes, ChunkReader1d83c0::Has, ChunkReader1d83c0::ReadForm, ReaderInit_1ceac0, ReaderDestroy_1cec10, LoadIdleFormIDs1d83c0, currentChunkSize, file, count, outIdles, reader, id, i, unk00, a_size, a_form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/ByteOrder.h"

class TESIdleForm;

class TESFile
{
public:
    std::uint8_t  unk00[0x2A0];     // 000
    std::uint32_t currentChunkSize; // 2A0
};

struct ChunkReader1d83c0
{
    bool Has(std::uint32_t a_size) const { return next + a_size <= &data[size]; }

    template <class T>
    void ReadForm(T*& a_form)
    {
        if (Has(sizeof(std::uint32_t))) {
            std::uint32_t id;
            std::memcpy(&id, next, sizeof(id));
            if (swapBytes) {
                ByteOrder::Swap(id);
            }
            a_form = reinterpret_cast<T*>(static_cast<std::uintptr_t>(id));
            next += sizeof(id);
        }
    }

    const std::uint8_t* data;      // 00
    const std::uint8_t* next;      // 08
    std::uint64_t       size;      // 10
    std::uint8_t        owned;     // 18
    bool                swapBytes; // 19
};

ChunkReader1d83c0* ReaderInit_1ceac0(ChunkReader1d83c0* reader, TESFile* file);  // callee at 0x1ceac0
void               ReaderDestroy_1cec10(ChunkReader1d83c0* reader);             // callee at 0x1cec10

class BGSIdleCollection
{
public:
    static void LoadIdleFormIDs1d83c0(TESFile* file, std::uint8_t count, TESIdleForm*** outIdles);
};

// Source exposure: mixed (sibling source through AutoMemContext.h and ByteOrder.h, CrashLogger PDB names through AutoScrapBuffer_117f070.h, community declarations through BSScrapArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile_1ec630, ModelTextureSwap_1ec630, ModelArray_1ec630, ModelList_1ec630, Function1ec630: GUESS(low) STANDIN
// AutoMemContext, AutoScrapBuffer, ByteOrder, BSTArray, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: declared and labelled in AutoMemContext.h, AutoScrapBuffer_117f070.h, ByteOrder.h and BSScrapArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSScrapArray.h"
#include "bscore/ByteOrder.h"

class TESFile_1ec630
{
public:
    std::int32_t GetCurrentSubRecordType();                    // callee at 0x1cdc10
    bool         SeekNextSubrecord();                          // callee at 0x1cdc60
    bool         ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    void ReadUInt32(std::uint32_t& a_out)
    {
        ReadData(&a_out, sizeof(std::uint32_t));
        if (bigEndian != 0) {
            ByteOrder::Swap(a_out);
        }
    }

    std::uint8_t  unk000[0x298];    // 000
    std::uint16_t formVersion;      // 298
    std::uint8_t  unk29A[0x06];     // 29A
    std::uint32_t actualChunkSize;  // 2A0
    std::uint8_t  unk2A4[0x45];     // 2A4
    std::uint8_t  bigEndian;        // 2E9
};
static_assert(offsetof(TESFile_1ec630, formVersion) == 0x298, "formVersion offset");
static_assert(offsetof(TESFile_1ec630, actualChunkSize) == 0x2A0, "actualChunkSize offset");
static_assert(offsetof(TESFile_1ec630, bigEndian) == 0x2E9, "bigEndian offset");

class ModelTextureSwap_1ec630
{
public:
    ModelTextureSwap_1ec630();           // callee at 0x1ecce0
    virtual ~ModelTextureSwap_1ec630();  // callee at 0x1ecd30

    void LoadModelSubrecord(TESFile_1ec630* a_file);                                              // callee at 0x1eade0
    void LoadAlternateTextures(void* a_data, std::uint32_t a_size, std::uint16_t a_formVersion);  // callee at 0x1ecdc0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(ModelTextureSwap_1ec630) == 0x38, "ModelTextureSwap_1ec630 size");

class ModelArray_1ec630 : public BSTArray<ModelTextureSwap_1ec630*>
{
public:
    bool Insert(std::uint32_t a_pos, ModelTextureSwap_1ec630* const& a_item)
    {
        const bool inserted = InsertUninitialized(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this),
            _data,
            _capacity,
            a_pos,
            sizeof(ModelTextureSwap_1ec630*));
        if (inserted) {
            new (data() + a_pos) ModelTextureSwap_1ec630*(a_item);
        }
        return inserted;
    }
};
static_assert(sizeof(ModelArray_1ec630) == 0x18, "ModelArray_1ec630 size");

class ModelList_1ec630
{
public:
    std::uint64_t     unk00;   // 00
    ModelArray_1ec630 models;  // 08
};
static_assert(offsetof(ModelList_1ec630, models) == 0x08, "models offset");

void Function1ec630(ModelList_1ec630* a_self, TESFile_1ec630* a_file);  // compared: 0x1ec630

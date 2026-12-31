// Source exposure: mixed (the pinned image listing, community declarations and sibling names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedForm63ad10, FormOutput63ad10: GUESS(low) STANDIN; version and two size fields as in the adjacent form writer
// GetVersion, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); follows BGSLoadFormBuffer.h
// FreeBlock, Decompress63ad10, length, Unpack, Prepare, Release63ad10, Copy63ad10, a_manager, a_data, a_size, a_aligned, a_target, a_source, a_count, bytes, block, size, position, unk28, a_out, context, cursor, kind, stored, expanded, kLoadContext, kWidthShift: GUESS(low)
#pragma once

#include "ScrapBuffer_637750.h"
#include "FreeFunction_614380.h"

void Decompress63ad10(void* a_source, std::uint32_t a_size, void* a_target, std::uint32_t a_count);  // 0x632fe0
void Copy63ad10(void* a_target, std::size_t a_size, const void* a_source, std::size_t a_count);  // 0x10c240
void Release63ad10(MemoryManager* a_manager, void* a_data, bool a_aligned);  // 0xcde6a0

class FormOutput63ad10
{
public:
    virtual ~FormOutput63ad10();
    virtual std::uint8_t GetVersion();
    void Prepare(std::uint32_t a_size);  // 0x637a10

    ScrapBuffer_637750 block;   // 08
    std::uint32_t size;         // 20
    std::uint32_t position;     // 24
    std::uint8_t unk28[35];     // 28
    std::uint8_t version;       // 4B
};

class SavedForm63ad10
{
public:
    void Unpack(FormOutput63ad10* a_out);

    // Return the old block to the allocator.
    // noexcept: the exception table has a terminate state covering the release.
    static void FreeBlock(void* a_data) noexcept
    {
        Release63ad10(&MemoryManager::Instance(), a_data, false);
    }

    std::uint8_t* bytes;  // 00
};

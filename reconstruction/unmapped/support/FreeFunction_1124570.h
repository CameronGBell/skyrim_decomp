// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map names and CrashLogger PDB names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Batch1124570, Item, Pending, Range, Table, Output, Destination: GUESS(low) STANDIN; pending items are moved to the destination table
// unk00, unk14, unk12, unk28, unk20, index, items, pending, start, table, output, count, first, second: GUESS(low); names reflect offsets and usage
// AdvanceBatch, a_batch, a_range, a_destination, i, item, allocator: GUESS(low); the next step depends on the remaining count
// OwnedArray, hkContainerHeapAllocator: declared and labelled in the included headers
#pragma once

#include "bshavok/hkLifoAllocator_aa2ed0.h"
#include "bshavok/hkContainerHeapAllocator.h"

struct Batch1124570
{
    struct Item
    {
        std::uint8_t unk00[0x2C];
        std::uint16_t index;
    };

    struct Pending
    {
        std::uint8_t unk00[0xC];
        int first;
        int second;
        std::uint8_t unk14[0x74];
        OwnedArray<Item*> items;
    };

    struct Range
    {
        std::uint8_t unk00[8];
        std::uint16_t start;
    };

    struct Table
    {
        std::uint8_t unk00[0x40];
        OwnedArray<Item*> items;
    };

    struct Output
    {
        std::uint8_t unk00[0x20];
        Table* table;
    };

    struct Destination
    {
        std::uint8_t unk00[0x18];
        Output* output;
        std::uint8_t unk20[0x10];
        std::uint16_t count;
    };

    std::uint8_t unk00[0x10];
    std::uint16_t start;
    std::uint8_t unk12[0xE];
    Pending* pending;
    std::uint8_t unk28[8];
    std::uint16_t count;
};

int AdvanceBatch(Batch1124570& a_batch, const Batch1124570::Range& a_range, Batch1124570::Destination& a_destination);

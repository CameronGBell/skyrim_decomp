// Source exposure: mixed (pinned image listing, community declarations through TESFile.h and the New Vegas sibling reference through ByteOrder.h).
// Code origin: original reconstruction using this project's file and byte-order helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadTaggedRecord, a_result, a_file: GUESS(low); based on the subrecord length and the final one-byte field
#pragma once

#include "../../bscore/ByteOrder.h"
#include "../../skyrim_shared/forms/TESFile.h"
#include "../../skyrim_shared/forms/TESFileNumbers.h"

// RecordFields45b990, TaggedRecord45b8b0: GUESS(low) STANDIN; for the two serialized layouts
// first, second, third, fourth, tag, Swap: GUESS(low); field widths and order observed, meanings unknown
struct RecordFields45b990
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
    std::uint16_t third;   // 08
    std::uint16_t fourth;  // 0A

    // Convert the four multibyte fields in either layout.
    void Swap()
    {
        ByteOrder::Swap(first);
        ByteOrder::Swap(second);
        ByteOrder::Swap(third);
        ByteOrder::Swap(fourth);
    }
};
static_assert(sizeof(RecordFields45b990) == 0x0C, "short record size");

struct TaggedRecord45b8b0 : RecordFields45b990
{
    std::uint8_t tag;  // 0C
};
static_assert(sizeof(TaggedRecord45b8b0) == 0x10, "tagged record size");

void ReadTaggedRecord(TaggedRecord45b8b0& a_result, TESFile& a_file);

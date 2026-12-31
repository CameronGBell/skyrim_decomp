// Source exposure: mixed (pinned image listing, community declarations through TESFile.h and the New Vegas sibling reference through ByteOrder.h).
// Code origin: original reconstruction using this project's file and byte-order helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadPackageKinds, a_entries, a_file, a_count: GUESS(low); from the two PKC subrecord tags
// PackageEntries45c3b0, Entry, PackageKind: GUESS(low) STANDIN; for the indexed records and the wider on-disk kind
// entries, unk08, size, kind, unk01, Resize, value, Swap: GUESS(low); based on access widths and stride
// kTagPKCU, kTagPKC2: GUESS(low); named for the four characters of each subrecord tag
#pragma once

#include "../../bscore/ByteOrder.h"
#include "../../skyrim_shared/forms/TESFile.h"
#include "../../skyrim_shared/forms/TESFileNumbers.h"

constexpr std::uint32_t kTagPKCU = 0x55434B50;
constexpr std::uint32_t kTagPKC2 = 0x32434B50;

struct PackageKind
{
    std::uint32_t value;

    // The wider encoding follows the file's byte order.
    void Swap()
    {
        ByteOrder::Swap(value);
    }
};

struct PackageEntries45c3b0
{
    struct Entry
    {
        std::uint8_t kind;      // 00
        std::uint8_t unk01[7];  // 01
    };

    void Resize(std::uint32_t a_count);  // callee at 0x45d540

    Entry* entries;           // 00
    std::uint8_t unk08[8];    // 08
    std::uint32_t size;       // 10
};
static_assert(sizeof(PackageEntries45c3b0::Entry) == 8, "entry stride");

void ReadPackageKinds(PackageEntries45c3b0& a_entries, TESFile& a_file, std::uint32_t a_count);

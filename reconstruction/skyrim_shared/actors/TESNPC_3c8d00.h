// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// TESNPC, TESNPC::GetBaseOverlays, TESNPC::GetNumBaseOverlays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OverlayEntry, OverlayList, OverlayTable, LookupBaseOverlays, LookupNumBaseOverlays, gOverlayTable: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSHeadPart;

struct OverlayList
{
    BGSHeadPart** data;     // 00
    std::uint64_t unknown08;  // 08
    std::uint32_t size;     // 10
};
static_assert(offsetof(OverlayList, size) == 0x10, "OverlayList::size offset");

struct OverlayEntry
{
    const void*   key;    // 00
    OverlayList*  value;  // 08
    OverlayEntry* next;   // 10
};
static_assert(offsetof(OverlayEntry, next) == 0x10, "OverlayEntry::next offset");
static_assert(sizeof(OverlayEntry) == 0x18, "OverlayEntry size");

struct OverlayTable
{
    std::uint8_t  unknown00[0x0C];  // 00
    std::uint32_t capacity;         // 0C
    std::uint8_t  unknown10[0x08];  // 10
    OverlayEntry* sentinel;         // 18
    std::uint8_t  unknown20[0x08];  // 20
    OverlayEntry* entries;          // 28
};
static_assert(offsetof(OverlayTable, capacity) == 0x0C, "OverlayTable::capacity offset");
static_assert(offsetof(OverlayTable, sentinel) == 0x18, "OverlayTable::sentinel offset");
static_assert(offsetof(OverlayTable, entries) == 0x28, "OverlayTable::entries offset");

extern void         HashOverlayKey(std::uint32_t& a_out, const void* a_key);
extern OverlayTable gOverlayTable;

class TESNPC
{
public:
    BGSHeadPart** GetBaseOverlays() const;
    std::uint32_t GetNumBaseOverlays() const;
};

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESTrapListener: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// TESTrapListener::GetEntryValue, FindEntry, TrapEntry407e00, TrapKey407e00, bits, next, key, value, entries, a_key, entry, unkNN: GUESS(low); the merged unmapped/support/TESTrapListener_408940.h has the same list, whose entries have a virtual destructor
#pragma once

#include <cstddef>
#include <cstdint>

// What an entry is looked up by; a guess: the handle of a reference.
struct TrapKey407e00
{
    std::uint32_t bits;  // 00
};

// One entry of the listener's list.
class TrapEntry407e00
{
public:
    virtual ~TrapEntry407e00();  // 00

    std::uint64_t    unk08;  // 08
    TrapEntry407e00* next;   // 10
    std::uint64_t    unk18;  // 18
    TrapKey407e00    key;    // 20
    std::uint32_t    unk24;  // 24
    std::uint64_t    unk28;  // 28
    std::uint32_t    value;  // 30
};
static_assert(offsetof(TrapEntry407e00, value) == 0x30, "TrapEntry407e00::value offset");

// Partial view: the bases and what follows the list are not declared.
class TESTrapListener
{
public:
    std::uint32_t GetEntryValue(const TrapKey407e00& a_key) const;  // compared: 0x407e00

    // The entry with this key, or null.
    const TrapEntry407e00* FindEntry(const TrapKey407e00& a_key) const
    {
        const TrapKey407e00    key = a_key;
        const TrapEntry407e00* entry = entries;
        while (entry && entry->key.bits != key.bits) {
            entry = entry->next;
        }
        return entry;
    }

    std::uint8_t     unk00[0x30];  // 00
    TrapEntry407e00* entries;      // 30
};
static_assert(offsetof(TESTrapListener, entries) == 0x30, "TESTrapListener::entries offset");

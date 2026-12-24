// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xe92870 (unmapped/support/Ownere92870_e92870): source copied, names replaced by placeholders.
// Ownere92900, Entry_e92900, Holder_e92900, kNoValue32_e92900, kNoValue64_e92900, Ownere92900::Callee_e92f80, Ownere92900::Function_e92900: GUESS(low); partial views, only what the code uses is declared
// a_holder, a_index, enabled, entry, fresh, index, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: 32-bit sentinel for an unset field.
constexpr std::uint32_t kNoValue32_e92900 = 0xFFFFFFFF;
// guess: 64-bit sentinel for an unset field.
constexpr std::int64_t kNoValue64_e92900 = -1;

// guess: slot record tagged with the index it was made for.
struct Entry_e92900
{
    void* unk00;           // 00
    std::int64_t unk08;    // 08
    std::uint32_t unk10;   // 10
    std::uint32_t index;   // 14
    void* unk18;           // 18
};

// guess: object that points at one slot record.
struct Holder_e92900
{
    std::uint8_t unk00[8];  // 00
    Entry_e92900* entry;    // 08
};

class Ownere92900
{
public:
    // Not reconstructed here; guess: returns the slot record prepared for the index.
    Entry_e92900* Callee_e92f80(std::uint32_t a_index);  // external: 0xe92f80

    // guess: when the index is enabled, gives the holder a record for it. With no record, the holder takes the callee's
    // record and the function returns. Otherwise, when the holder's record belongs to another index and is in use, it
    // is copied into a fresh record from the callee and reset; then the holder's record is tagged with the index.
    void Function_e92900(Holder_e92900* a_holder, std::uint32_t a_index);  // compared: 0xe92900

    std::uint8_t unk00[64];  // 00
    std::uint8_t* enabled;     // 40
};

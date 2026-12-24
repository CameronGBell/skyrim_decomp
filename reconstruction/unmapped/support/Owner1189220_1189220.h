// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1189220, Handler1189220, Context1189220, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A: GUESS(low) STANDIN; partial views, only the slot of the compared function and what it uses are known, the other slots are placeholders
// unk08, context, unk70, unk78, unk00, entries, handler: GUESS(low) STANDIN; unknown members at their offsets
// a_id, a_row, a_column, a_flag, a_data: GUESS(low) STANDIN; placeholder names
// kEntryCount: GUESS(low); the number of entries between the entry array and the handler pointer
#pragma once

#include <cstdint>

// The receiver of both calls; only the two slots the function uses are named.
class Handler1189220
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();

    // Not reconstructed here; guess: acts on the data it is given.
    virtual void Unk_08(std::uint32_t a_id, std::int32_t a_flag, void* a_data);

    virtual void Unk_09();

    // Not reconstructed here; guess: acts on the entry it is given.
    virtual void Unk_0A(std::uint32_t a_id, std::int32_t a_flag, void* a_data);
};

// What the owner points at: a table of entries followed by the handler.
struct Context1189220
{
    static constexpr std::int32_t kEntryCount = 28;

    std::uint64_t unk00[119];                 // 00
    std::uint64_t entries[kEntryCount];       // 3B8
    Handler1189220* handler;                  // 498
};

class Owner1189220
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();

    // Hands the handler this object's own data through its slot 08, then an entry picked by row and column through its slot 0A.
    virtual void Unk_0A(std::uint32_t a_id, std::int32_t a_row, std::int32_t a_column);

    std::uint64_t unk08[12];  // 08
    Context1189220* context;  // 68
    std::uint64_t unk70;      // 70
    std::uint64_t unk78;      // 78
};

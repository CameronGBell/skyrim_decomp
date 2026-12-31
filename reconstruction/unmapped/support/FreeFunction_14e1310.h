// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScopeBase_14e1310, Scope_14e1310, Arg1_14e1310, Entry_14e1310, Table_14e1310, Arg3_14e1310, CallHelper_14e1310, Function14e1310: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Base polymorphic scope guard whose destructor runs out of line on normal exit.
class ScopeBase_14e1310
{
public:
    virtual ~ScopeBase_14e1310();  // external: 0x14d9810
};
static_assert(sizeof(ScopeBase_14e1310) == 0x08, "ScopeBase_14e1310 size");

// Derived scope guard installed for the table search and call.
class Scope_14e1310 : public ScopeBase_14e1310
{
public:
    explicit Scope_14e1310(void* a_context) : context(a_context) {}

    void* context;  // 08
};
static_assert(sizeof(Scope_14e1310) == 0x10, "Scope_14e1310 size");

// First argument structure supplying a pointer at offset 0x10.
struct Arg1_14e1310
{
    std::uint8_t unk00[0x10];  // 00
    void*        unk10;        // 10
};
static_assert(offsetof(Arg1_14e1310, unk10) == 0x10, "Arg1_14e1310::unk10 offset");

// Candidate table entry matched against four key fields and carrying a payload at offset 0x20.
struct Entry_14e1310
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t  unk20;  // 20
};
static_assert(offsetof(Entry_14e1310, unk08) == 0x08, "Entry_14e1310::unk08 offset");
static_assert(offsetof(Entry_14e1310, unk10) == 0x10, "Entry_14e1310::unk10 offset");
static_assert(offsetof(Entry_14e1310, unk18) == 0x18, "Entry_14e1310::unk18 offset");
static_assert(offsetof(Entry_14e1310, unk20) == 0x20, "Entry_14e1310::unk20 offset");

// Second argument structure holding an active flag, entry array, and lookup key.
struct Table_14e1310
{
    std::uint8_t    unk00[0x20];  // 00
    bool            active20;     // 20
    std::uint8_t    unk21[0x17];  // 21
    Entry_14e1310** entries38;    // 38
    std::uint64_t   unk40;        // 40
    std::uint32_t   count48;      // 48
    std::uint8_t    unk4C[0x34];  // 4C
    std::uint64_t   unk80;        // 80
};
static_assert(offsetof(Table_14e1310, active20) == 0x20, "Table_14e1310::active20 offset");
static_assert(offsetof(Table_14e1310, entries38) == 0x38, "Table_14e1310::entries38 offset");
static_assert(offsetof(Table_14e1310, count48) == 0x48, "Table_14e1310::count48 offset");
static_assert(offsetof(Table_14e1310, unk80) == 0x80, "Table_14e1310::unk80 offset");

// Third argument structure holding a 32-bit key at offset 0x14.
struct Arg3_14e1310
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(Arg3_14e1310, unk14) == 0x14, "Arg3_14e1310::unk14 offset");

bool CallHelper_14e1310(
    Arg3_14e1310*        a_arg3,
    Table_14e1310*       a_table,
    std::uint64_t*       a_key80,
    const std::uint64_t* a_arg5,
    const std::uint64_t* a_arg4,
    void*                a_arg6,
    Scope_14e1310*       a_scope,
    void*                a_payload,
    void*                a_arg1Unk10,
    void*                a_arg7);  // external: 0x14d9830

// Looks up a matching entry in a_table if active and dispatches through CallHelper_14e1310.
bool Function14e1310(
    Arg1_14e1310*        a_arg1,
    Table_14e1310*       a_table,
    Arg3_14e1310*        a_arg3,
    const std::uint64_t* a_arg4,
    const std::uint64_t* a_arg5,
    void*                a_arg6,
    void*                a_arg7);  // compared: 0x14e1310

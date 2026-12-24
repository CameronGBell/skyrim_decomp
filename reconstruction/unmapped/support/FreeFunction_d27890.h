// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiond27890, Ref_d27890, RefPtr_d27890, Table_d27890, Holder_d27890, Functiond278d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t Functiond278d0(void* a_key);

struct Ref_d27890
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t refCount10;   // 10
};
static_assert(offsetof(Ref_d27890, refCount10) == 0x10, "Ref_d27890::refCount10 offset");

struct RefPtr_d27890
{
    Ref_d27890* ptr;  // 00
};

struct Table_d27890
{
    std::uint8_t unk00[0x10];  // 00
    Ref_d27890* items[1];      // 10
};
static_assert(offsetof(Table_d27890, items) == 0x10, "Table_d27890::items offset");

struct Holder_d27890
{
    Table_d27890* table00;  // 00
};

RefPtr_d27890* Functiond27890(void* a_key, RefPtr_d27890* a_out, Holder_d27890* a_holder);  // compared: 0xd27890

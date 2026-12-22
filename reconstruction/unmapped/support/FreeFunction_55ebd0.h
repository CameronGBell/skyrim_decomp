// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function55ebd0, Handle_55ebd0, Value16_55ebd0, Allocate_55ebd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle_55ebd0 {
    std::uint8_t** base00;
    std::uint32_t offset08;
};
static_assert(offsetof(Handle_55ebd0, base00) == 0x00, "Handle_55ebd0::base00 offset");
static_assert(offsetof(Handle_55ebd0, offset08) == 0x08, "Handle_55ebd0::offset08 offset");

struct Value16_55ebd0 {
    std::uint64_t lo00;
    std::uint64_t hi08;
};
static_assert(sizeof(Value16_55ebd0) == 0x10, "Value16_55ebd0 size");

Handle_55ebd0* Allocate_55ebd0(void* a_ctx, Handle_55ebd0* a_out, std::uint32_t a_size);

void Function55ebd0(void* a_ctx, const Value16_55ebd0* a_value);

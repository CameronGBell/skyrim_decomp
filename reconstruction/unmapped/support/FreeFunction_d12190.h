// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond12190, Functiond0be30, Functiond0a7e0, Refd12190, Noded12190, tag00, ref08, sub10, refCount10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Refd12190
{
    std::uint8_t unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(Refd12190, refCount10) == 0x10, "Refd12190::refCount10 offset");

struct Noded12190
{
    std::int64_t tag00;
    Refd12190* ref08;
    std::uint8_t sub10;
};
static_assert(offsetof(Noded12190, tag00) == 0x00, "Noded12190::tag00 offset");
static_assert(offsetof(Noded12190, ref08) == 0x08, "Noded12190::ref08 offset");
static_assert(offsetof(Noded12190, sub10) == 0x10, "Noded12190::sub10 offset");

void Functiond0be30(std::uint8_t* a_sub);
void Functiond0a7e0(Refd12190* a_ref);
void Functiond12190(Noded12190* a_node);

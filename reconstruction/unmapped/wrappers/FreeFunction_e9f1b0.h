// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione9f1b0, Hoste9f1b0, Iteme9f1b0, count8, items58, ptr0, unk00, unk08, unk0c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Iteme9f1b0
{
    void* ptr0;
    std::uint8_t unk08[0x20];
};
static_assert(sizeof(Iteme9f1b0) == 0x28, "item size");

struct Hoste9f1b0
{
    std::uint8_t unk00[0x8];
    std::uint32_t count8;
    std::uint8_t unk0c[0x4c];
    Iteme9f1b0 items58[1];
};
static_assert(offsetof(Hoste9f1b0, count8) == 0x8, "count offset");
static_assert(offsetof(Hoste9f1b0, items58) == 0x58, "items offset");

// Counts how many 40-byte entries in the host array have a non-null leading pointer.
std::uint32_t Functione9f1b0(const Hoste9f1b0* a_host);

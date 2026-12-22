// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione9ef80, Hoste9ef80, Sube9ef80, sub_e8, value, unk00, Calleee9efb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sube9ef80
{
    std::uint8_t value;
};

struct Hoste9ef80
{
    std::uint8_t unk00[0xe8];
    Sube9ef80 sub_e8;
};
static_assert(offsetof(Hoste9ef80, sub_e8) == 0xe8, "sub offset");

void** Calleee9efb0(Sube9ef80* a_sub);

// Looks up an embedded subobject and dereferences the returned pointer when non-null, or returns null.
void* Functione9ef80(Hoste9ef80* a_host);

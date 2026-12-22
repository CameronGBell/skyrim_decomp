// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione14b80, Hoste14b80, cb20, ctx28, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste14b80
{
    std::uint8_t unk00[0x20];
    void (*cb20)(Hoste14b80*, void*);
    void* ctx28;
};
static_assert(offsetof(Hoste14b80, cb20) == 0x20, "cb offset");
static_assert(offsetof(Hoste14b80, ctx28) == 0x28, "ctx offset");

// Invokes the stored callback with the host and context pointer when present.
void Functione14b80(Hoste14b80* a_host);

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond82b70, Hostd82b70, Subd82b70, Outd82b70, sub8, value, f60, f68, f70, unk00, Calleed7cb40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subd82b70
{
    std::uint8_t value;
};

struct Hostd82b70
{
    std::uint8_t unk00[0x8];
    Subd82b70 sub8;
};
static_assert(offsetof(Hostd82b70, sub8) == 0x8, "sub offset");

struct Outd82b70
{
    std::uint8_t unk00[0x60];
    std::uint64_t f60;
    std::uint64_t f68;
    std::uint32_t f70;
};
static_assert(offsetof(Outd82b70, f60) == 0x60, "f60 offset");
static_assert(offsetof(Outd82b70, f68) == 0x68, "f68 offset");
static_assert(offsetof(Outd82b70, f70) == 0x70, "f70 offset");

void Calleed7cb40(Outd82b70* a_out, Subd82b70* a_sub);

// Clears three fields in the output object and forwards it with an embedded host subobject.
void Functiond82b70(Hostd82b70* a_host, Outd82b70* a_out);

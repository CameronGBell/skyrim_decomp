// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb4f580, Hostb4f580, Subb4f580, sub20, value, unk00, Calleec03070: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Subb4f580
{
    std::uint8_t value;
};

struct Hostb4f580
{
    std::uint8_t unk00[0x20];
    Subb4f580 sub20;
};
static_assert(offsetof(Hostb4f580, sub20) == 0x20, "sub offset");

void Calleec03070(void* a_target, void* a_arg, Subb4f580* a_sub);

// Forwards the second argument, third argument, and an embedded host subobject.
void Functionb4f580(Hostb4f580* a_host, void* a_target, void* a_arg);

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1418630, Host1418630, Sub1418630, sub10, value, unk00, Callee1417f10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub1418630
{
    std::uint8_t value;
};

struct Host1418630
{
    std::uint8_t unk00[0x10];
    Sub1418630 sub10;
};
static_assert(offsetof(Host1418630, sub10) == 0x10, "sub offset");

void Callee1417f10(Sub1418630* a_sub, std::uint32_t a_zero);

// Forwards an embedded host subobject with a zero argument.
void Function1418630(Host1418630* a_host);

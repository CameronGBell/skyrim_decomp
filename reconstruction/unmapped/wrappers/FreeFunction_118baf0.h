// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118baf0, Host118baf0, SubA118baf0, SubB118baf0, sub534, sub7d8, value, unk00, unk538, Callee118fb60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA118baf0
{
    std::uint32_t value;
};

struct SubB118baf0
{
    std::uint32_t value;
};

struct Host118baf0
{
    std::uint8_t unk00[0x534];
    SubA118baf0 sub534;
    std::uint8_t unk538[0x2a0];
    SubB118baf0 sub7d8;
};
static_assert(offsetof(Host118baf0, sub534) == 0x534, "sub534 offset");
static_assert(offsetof(Host118baf0, sub7d8) == 0x7d8, "sub7d8 offset");

void Callee118fb60(SubB118baf0* a_dst, void* a_arg, SubA118baf0* a_src);

// Forwards two embedded host subobjects along with the second argument.
void Function118baf0(Host118baf0* a_host, void* a_arg);

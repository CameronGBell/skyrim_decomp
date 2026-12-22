// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione1ad90, Hoste1ad90, Sube1ad90, Resulte1ad90, sub10, value, ptr18, unk00, Calleee033a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sube1ad90
{
    std::uint8_t value;
};

struct Hoste1ad90
{
    std::uint8_t unk00[0x10];
    Sube1ad90 sub10;
};
static_assert(offsetof(Hoste1ad90, sub10) == 0x10, "sub offset");

struct Resulte1ad90
{
    std::uint8_t unk00[0x18];
    void* ptr18;
};
static_assert(offsetof(Resulte1ad90, ptr18) == 0x18, "ptr offset");

const Resulte1ad90* Calleee033a0(void* a_target, Sube1ad90* a_sub);

// Calls the helper with the second argument and embedded host subobject and returns a result pointer member when non-null.
void* Functione1ad90(Hoste1ad90* a_host, void* a_target);

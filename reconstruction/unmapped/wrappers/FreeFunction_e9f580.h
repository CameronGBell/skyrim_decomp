// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione9f580, Hoste9f580, target8, id10, unk00, Calleee9e970: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste9f580
{
    std::uint8_t unk00[0x8];
    void* target8;
    std::uint32_t id10;
};
static_assert(offsetof(Hoste9f580, target8) == 0x8, "target offset");
static_assert(offsetof(Hoste9f580, id10) == 0x10, "id offset");

void Calleee9e970(void* a_target, std::uint32_t a_id, bool a_flag);

// Forwards the host target and id with false for mode 1 or true for mode 2.
void Functione9f580(const Hoste9f580* a_host, void* a_unused, std::uint32_t a_mode);

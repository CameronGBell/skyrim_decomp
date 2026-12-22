// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function26ab00, Function26ab40, State26ab00, field94, field98, field9C, fieldA0, fieldA4, fieldA8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct State26ab00
{
    std::uint8_t unk00[0x94];
    std::uint32_t field94;
    std::uint32_t field98;
    std::uint32_t field9C;
    std::uint32_t fieldA0;
    std::uint32_t fieldA4;
    std::uint32_t fieldA8;
};
static_assert(offsetof(State26ab00, field94) == 0x94, "State26ab00::field94 offset");
static_assert(offsetof(State26ab00, field9C) == 0x9C, "State26ab00::field9C offset");
static_assert(offsetof(State26ab00, fieldA4) == 0xA4, "State26ab00::fieldA4 offset");

void Function26ab40(State26ab00* a_obj);
State26ab00* Function26ab00(State26ab00* a_obj);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb7a1d0, SpanOutb7a1d0, Functionb7a1d0, unk00, unk04: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Ownerb7a1d0;

struct SpanOutb7a1d0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(offsetof(SpanOutb7a1d0, unk00) == 0x00, "SpanOutb7a1d0::unk00 offset");
static_assert(offsetof(SpanOutb7a1d0, unk04) == 0x04, "SpanOutb7a1d0::unk04 offset");

void Functionb7a1d0(const Ownerb7a1d0* a_self, bool a_flag, SpanOutb7a1d0* a_out);  // compared: 0xb7a1d0

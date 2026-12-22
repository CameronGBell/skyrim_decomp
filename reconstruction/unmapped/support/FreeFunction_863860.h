// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function863860, Buf863860, Helper863ac0, Helper565570, tag00, unk01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buf863860
{
    std::uint8_t tag00;        // 00
    std::uint8_t unk01[0x37];  // 01
};
static_assert(sizeof(Buf863860) == 0x38, "Buf863860 size");

bool Helper863ac0(void* a_ctx, float a_value, Buf863860* a_buf);  // external: 0x863ac0
bool Helper565570(const Buf863860* a_buf, void* a_out);           // external: 0x565570

bool Function863860(void* a_ctx, void* a_out, float a_value);  // compared: 0x863860

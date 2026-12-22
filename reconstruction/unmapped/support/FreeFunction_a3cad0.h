// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona3cad0, g_data1995b80, Call3bf520, Call3bf500, Call9cf6e0: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_data1995b80[];  // external: 0x1995b80

void* Call3bf520(void* a_obj, void* a_ptr);  // external: 0x3bf520
void* Call3bf500(void* a_obj, void* a_ptr);  // external: 0x3bf500
void* Call9cf6e0(void* a_obj, const std::uint8_t* a_data, const void* a_arg1, std::uint32_t a_arg2, std::uint32_t a_mode);  // external: 0x9cf6e0

void* Functiona3cad0(const void* a_arg1, std::uint32_t a_arg2, void* a_obj, void* a_ptr, bool a_flag);  // compared: 0xa3cad0

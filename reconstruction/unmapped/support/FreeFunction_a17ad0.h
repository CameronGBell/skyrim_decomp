// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona17ad0, DispatchTargeta17ad0, Callee29a750, g_data199ae28, Slot00, Slot08, Slot10: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_data199ae28;  // external: 0x199ae28
extern void Callee29a750(void* a_ctx, void* a_target, float a_weight);  // external: 0x29a750

class DispatchTargeta17ad0
{
public:
    virtual void Slot00();                                                              // 00
    virtual void Slot08();                                                              // 08
    virtual void Slot10(const void* a_data, std::uint32_t a_val, std::uint32_t a_mode); // 10
};

void Functiona17ad0(DispatchTargeta17ad0* a_obj, std::uint32_t a_val, void* a_ctx, void* a_target, float a_weight);  // compared: 0xa17ad0

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona16ca0, TargetA16ca0, SrcA16ca0, Helper3d5460, g_data199a890, ptr10, val18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TargetA16ca0
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Report10(const char* msg, std::uint32_t value, std::uint32_t mode);
};

struct SrcA16ca0
{
    std::uint8_t unk00[0x10];  // 00
    void* ptr10;               // 10
    std::uint32_t val18;       // 18
};
static_assert(offsetof(SrcA16ca0, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(SrcA16ca0, val18) == 0x18, "val18 offset");

extern const char g_data199a890[];                                    // external: 0x199a890
extern void Helper3d5460(void* ptr, std::uint32_t val, void* extra);  // external: 0x3d5460

void Functiona16ca0(TargetA16ca0* target, std::uint32_t value, SrcA16ca0* src, void* extra);

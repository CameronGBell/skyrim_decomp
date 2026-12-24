// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona01e90, TargetA01e90, SrcA01e90, Helper683c70, g_data1995848, Report10, ptr40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TargetA01e90
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Report10(const char* msg, std::uint32_t value, std::uint32_t mode);
};

struct SrcA01e90
{
    std::uint8_t unk00[0x40];  // 00
    void* ptr40;               // 40
};
static_assert(offsetof(SrcA01e90, ptr40) == 0x40, "ptr40 offset");

extern const char g_data1995848[];                                              // external: 0x1995848
extern void Helper683c70(void* extra, SrcA01e90* src, void* ptr, std::int32_t flag);  // external: 0x683c70

void Functiona01e90(TargetA01e90* target, std::uint32_t value, SrcA01e90* src, void* extra);

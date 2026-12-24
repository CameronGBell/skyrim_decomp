// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function106df00, Function107a150, Obj106df00, Ctx106df00, ptr50, target68, ptr00, ok08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj106df00
{
    std::uint8_t unk00[0x50];
    void* ptr50;
    std::uint8_t unk58[0x10];
    void* target68;
};
static_assert(offsetof(Obj106df00, ptr50) == 0x50, "Obj106df00::ptr50 offset");
static_assert(offsetof(Obj106df00, target68) == 0x68, "Obj106df00::target68 offset");

struct Ctx106df00
{
    void* ptr00;
    bool ok08;
};
static_assert(offsetof(Ctx106df00, ptr00) == 0x00, "Ctx106df00::ptr00 offset");
static_assert(offsetof(Ctx106df00, ok08) == 0x08, "Ctx106df00::ok08 offset");

void Function107a150(void* a_target, Ctx106df00* a_ctx);
bool Function106df00(Obj106df00* a_obj, void* a_override);

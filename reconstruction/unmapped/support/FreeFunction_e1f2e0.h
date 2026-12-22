// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione1f2e0, RefObje1f2e0, Holdere1f2e0, Releasecf3270, unk00, refCount08, ptr20: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct RefObje1f2e0
{
    void Releasecf3270();  // external: 0xcf3270

    std::uint8_t unk00[0x8];               // 00
    std::atomic<std::uint32_t> refCount08;  // 08
};
static_assert(offsetof(RefObje1f2e0, refCount08) == 0x08, "RefObje1f2e0::refCount08 offset");

struct Holdere1f2e0
{
    std::uint8_t unk00[0x20];  // 00
    RefObje1f2e0* ptr20;       // 20
};
static_assert(offsetof(Holdere1f2e0, ptr20) == 0x20, "Holdere1f2e0::ptr20 offset");

void Functione1f2e0(Holdere1f2e0* a_holder, RefObje1f2e0* a_obj);  // compared: 0xe1f2e0

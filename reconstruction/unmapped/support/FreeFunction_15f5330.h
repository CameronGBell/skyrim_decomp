// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_15f5330, unknown, data, Owner_15f5330, tagged, reserved, cached, g_default_15f5330, Compare_15f5330, Release_15f5330, Assign_15f5330, Function15f5330, owner: GUESS(low)
#pragma once

#include <cstdint>

struct Text_15f5330 {
    char unknown[12];
    char data[1];
};

struct Owner_15f5330 {
    char unknown[176];
    std::uintptr_t tagged;
    char reserved[32];
    void* cached;
};

extern "C" const char g_default_15f5330[];
extern "C" int Compare_15f5330(const char*, const char*);
extern "C" void Release_15f5330(void*);
extern "C" void Assign_15f5330(std::uintptr_t*, const char*);

void Function15f5330(Owner_15f5330* owner);

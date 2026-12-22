// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5aae20, Source_5aae20, Callback_5aae20, name, action, flags, unknown, g_default_5aae20, g_dispatcher_5aae20, Enable_5aae20, Disable_5aae20, Dispatch_5aae20: GUESS(low)
#pragma once

#include <cstdint>

struct Source_5aae20
{
    std::uint8_t unknown[0x18];
    const char* name;
};

struct Callback_5aae20
{
    void (*action)();
    unsigned flags;
};

extern const char g_default_5aae20[];
extern void* g_dispatcher_5aae20;
void Enable_5aae20();
void Disable_5aae20();
void Dispatch_5aae20(void*, unsigned, const char*, Callback_5aae20);

void Function5aae20(const Source_5aae20* source, bool enable);

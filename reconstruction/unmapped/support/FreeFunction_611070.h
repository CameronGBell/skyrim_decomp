// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function611070, Callable611070, FuncBox611070, g_ctx31e0138, Helper1253ee0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Callable611070
{
public:
    virtual void Invoke();

    void* payload08;  // 08
};
static_assert(sizeof(Callable611070) == 0x10, "Callable611070 size");
static_assert(offsetof(Callable611070, payload08) == 0x08, "payload08 offset");

struct FuncBox611070
{
    Callable611070 callable00;  // 00
    std::uint8_t unk10[0x28];   // 10
    Callable611070* active38;   // 38
};
static_assert(sizeof(FuncBox611070) == 0x40, "FuncBox611070 size");
static_assert(offsetof(FuncBox611070, active38) == 0x38, "active38 offset");

extern void* g_ctx31e0138;                                    // external: 0x31e0138
extern void Helper1253ee0(void* ctx, FuncBox611070* box);     // external: 0x1253ee0

void Function611070(void* payload);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57d240, Callback57d240, Queue57d240, g_queue57d240, g_ops57d240, Invoke57d240, Submit57d240, Fail57d240, ops, invoke, storage, target: GUESS(low)
#pragma once

struct Queue57d240;
struct Callback57d240
{
    const void* ops;
    void (*invoke)();
    char storage[0x28];
    Callback57d240* target;
};

extern "C" Queue57d240* g_queue57d240;
extern "C" const void* const g_ops57d240[];
extern "C" void Invoke57d240();
extern "C" long long Submit57d240(Queue57d240*, unsigned, Callback57d240*);
extern "C" void Fail57d240(unsigned);

void Function57d240(unsigned id);

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13921b0, Obj13921b0, Slot00, g_hook3356368, g_callback3356370: GUESS(low)
#pragma once

#include <cstdint>

class Obj13921b0
{
public:
    virtual void Slot00(std::uint32_t flag);
};

using Callback13921b0 = void (*)(Obj13921b0*);

extern void* g_hook3356368;            // external: 0x3356368
extern Callback13921b0 g_callback3356370;  // external: 0x3356370

void Function13921b0(void* unused, Obj13921b0* target);

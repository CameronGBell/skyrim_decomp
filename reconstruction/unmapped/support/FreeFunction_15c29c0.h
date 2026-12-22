// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c29c0, g_begin15c29c0, g_end15c29c0, g_current15c29c0, g_owner15c29c0, Release15c29c0, ClearRange15c29c0: GUESS(low)
#pragma once

extern "C" {
    extern void* g_begin15c29c0;
    extern void* g_end15c29c0;
    extern void* g_current15c29c0;
    extern void* g_owner15c29c0;
    void Release15c29c0(void* owner);
    void ClearRange15c29c0(void* begin, void* end);
}

extern "C" void Function15c29c0();

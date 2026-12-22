// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe6ca60 Functione6ca60
// CI hash: 0xe6ca60 ?Functione6ca60@@YAIPEBUHoste6ca60@@@Z
// Adapted bodies: none
// Functione6ca60, Hoste6ca60, Fallbacke6ca60, fallback28, val30, val14, unk00: GUESS(low) STANDIN
#include "FreeFunction_e6ca60.h"

// Returns the host 32-bit member when nonzero, or falls back to a nested object field when present.
std::uint32_t Functione6ca60(const Hoste6ca60* a_host)
{
    if (std::uint32_t val = a_host->val30)
    {
        return val;
    }
    if (const Fallbacke6ca60* fb = a_host->fallback28)
    {
        return fb->val14;
    }
    return 0;
}

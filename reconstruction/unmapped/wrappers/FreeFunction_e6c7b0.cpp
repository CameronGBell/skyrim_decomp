// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe6c7b0 Functione6c7b0
// CI hash: 0xe6c7b0 ?Functione6c7b0@@YAIPEBUHoste6c7b0@@@Z
// Adapted bodies: none
// Functione6c7b0, Hoste6c7b0, Fallbacke6c7b0, fallback28, val34, val18, unk00, unk30: GUESS(low) STANDIN
#include "FreeFunction_e6c7b0.h"

// Returns the host 32-bit member when nonzero, or falls back to a nested object field when present.
std::uint32_t Functione6c7b0(const Hoste6c7b0* a_host)
{
    if (std::uint32_t val = a_host->val34)
    {
        return val;
    }
    if (const Fallbacke6c7b0* fb = a_host->fallback28)
    {
        return fb->val18;
    }
    return 0;
}

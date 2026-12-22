// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd93f80 Functiond93f80
// CI hash: 0xd93f80 ?Functiond93f80@@YAIPEBUHostd93f80@@@Z
// Adapted bodies: none
// Functiond93f80, Hostd93f80, Midd93f80, Leafd93f80, mid118, leaf180, val7c, unk00: GUESS(low) STANDIN
#include "FreeFunction_d93f80.h"

// Returns a nested 32-bit field when the leaf pointer is non-null, or 0xffffffffu otherwise.
std::uint32_t Functiond93f80(const Hostd93f80* a_host)
{
    if (const Leafd93f80* leaf = a_host->mid118->leaf180)
    {
        return leaf->val7c;
    }
    return 0xffffffffu;
}

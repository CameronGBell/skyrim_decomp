// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd93f60 Functiond93f60
// CI hash: 0xd93f60 ?Functiond93f60@@YAIPEBUHostd93f60@@@Z
// Adapted bodies: none
// Functiond93f60, Hostd93f60, Midd93f60, Leafd93f60, mid118, leaf180, val78, unk00: GUESS(low) STANDIN
#include "FreeFunction_d93f60.h"

// Returns a nested 32-bit field when the leaf pointer is non-null, or 0xff000000u otherwise.
std::uint32_t Functiond93f60(const Hostd93f60* a_host)
{
    if (const Leafd93f60* leaf = a_host->mid118->leaf180)
    {
        return leaf->val78;
    }
    return 0xff000000u;
}

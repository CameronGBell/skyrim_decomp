// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1317f80 Function1317f80
// CI hash: 0x1317f80 ?Function1317f80@@YAXPEAUHost1317f80@@PEBUElem1317f80@@@Z
// Adapted bodies: none
// Function1317f80, Host1317f80, Elem1317f80, data, count0, items8: GUESS(low) STANDIN
#include "FreeFunction_1317f80.h"

// Appends a 16-byte element to the fixed-capacity host array when count + 1 <= 0xee.
void Function1317f80(Host1317f80* a_host, const Elem1317f80* a_item)
{
    std::uint64_t next = a_host->count0 + 1;
    if (next <= 0xeeu)
    {
        a_host->items8[next - 1] = *a_item;
        ++a_host->count0;
    }
}

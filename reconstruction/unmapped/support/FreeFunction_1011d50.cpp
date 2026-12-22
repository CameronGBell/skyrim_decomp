// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1011d50 Function1011d50
// CI hash: 0x1011d50 ?Function1011d50@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_1011d50.h"

// Submit a separate type-three request for each of the six entries.
void Function1011d50()
{
    for (unsigned long long i = 0; i < 6; ++i) {
        Request1011d50 request{};
        request.kind = 3;
        g_dispatcher1011d50->table->submit(g_dispatcher1011d50, &request, &g_entries1011d50[i]);
    }
}

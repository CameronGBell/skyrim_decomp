// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1572d40 Function1572d40
// CI hash: 0x1572d40 ?Function1572d40@@YAXPEAXMM000@Z
// Adapted bodies: none.
#include "FreeFunction_1572d40.h"

// Pass both bounds to the owner with a temporary type-ten options record.
void Function1572d40(void* owner, float lower, float upper, void* a, void* b, void* c)
{
    Options1572d40 options{g_table1572d40, upper, lower, 10};
    Apply1572d40(owner, &options, a, b, c);
}

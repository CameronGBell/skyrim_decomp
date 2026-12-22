// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1514c10 Function1514c10
// Adapted bodies: none.
#include "FreeFunction_1514c10.h"

// Destroy both allocated entries before clearing their shared pointers.
void Function1514c10()
{
    if (auto* first = first_1514c10) {
        Destroy_1514c10(first);
        Free_1514c10(first, sizeof(*first));
    }
    if (auto* second = second_1514c10) {
        Destroy_1514c10(second);
        Free_1514c10(second, sizeof(*second));
    }
    second_1514c10 = first_1514c10 = nullptr;
}

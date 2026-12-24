// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13476b0 Function13476b0
// Adapted bodies: none.
#include "FreeFunction_13476b0.h"

// Destroy the elements in order and return their storage through the registered callback.
void Function13476b0(void*, Element_13476b0* elements, std::size_t count)
{
    if (count) {
        auto* element = elements;
        do {
            if (element)
                Destroy_13476b0(element, 0);
            ++element;
        } while (--count);
    }
    if (g_owner_13476b0 && g_free_13476b0)
        g_free_13476b0(elements);
}

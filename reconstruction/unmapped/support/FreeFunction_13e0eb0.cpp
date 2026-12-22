// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13e0eb0 Function13e0eb0
// Adapted bodies: none.
#include "FreeFunction_13e0eb0.h"

// Compare the common prefix and break ties by length.
bool Function13e0eb0(const View13e0eb0* view, const char* text)
{
    auto length = Length13e0eb0(text);
    int order = Compare13e0eb0(view->data, text, length < view->size ? length : view->size);
    if (order == 0 && view->size != length)
        order = view->size > length ? 1 : -1;
    return order < 0;
}

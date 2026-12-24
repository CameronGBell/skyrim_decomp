// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2e520 Functione2e520
// Adapted bodies: none.
#include "FreeFunction_e2e520.h"

// Resolve an unspecified length and copy nonempty text with its terminator after resizing.
Buffere2e520* Functione2e520(Buffere2e520* buffer, const Viewe2e520* view)
{
    auto length = view->length;
    const auto* text = view->data;
    if (length == UINT64_MAX)
        length = Measuree2e520(text);
    if (Resizee2e520(buffer, length) && length)
        Copye2e520(buffer->data, text, (length + 1) * sizeof(wchar_t));
    return buffer;
}

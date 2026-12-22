// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1611a80 Function1611a80
// Adapted bodies: none.
#include "FreeFunction_1611a80.h"

// Clear the text and pending state when the text check succeeds.
void* Function1611a80(Context1611a80* context)
{
    auto& text = context->text1611a80;
    auto* result = Check1611a80(text.buffer1611a80.capacity1611a80 < 16 ? text.buffer1611a80.local1611a80 : text.buffer1611a80.heap1611a80);
    if (result) {
        text.status1611a80 = 0;
        text.buffer1611a80.clear1611a80();
        context->pending1611a80 = false;
        return result;
    }
    return nullptr;
}

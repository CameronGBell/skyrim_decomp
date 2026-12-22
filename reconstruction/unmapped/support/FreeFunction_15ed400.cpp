// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ed400 Function15ed400
// Adapted bodies: none.
#include "FreeFunction_15ed400.h"

// Pass four scaled values along with the original count.
void Function15ed400(void* context, unsigned count)
{
    Apply15ed400(context, count * g_first15ed400, count * g_second15ed400,
        count * g_third15ed400, static_cast<float>(count * g_fourth15ed400), count);
}

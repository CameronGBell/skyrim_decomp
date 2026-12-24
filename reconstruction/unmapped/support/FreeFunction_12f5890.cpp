// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f5890 Function12f5890
// Adapted bodies: none.
#include "FreeFunction_12f5890.h"

// Send the label for the selected index or the fallback for an unknown index.
void Function12f5890(void* receiver, std::size_t index)
{
    switch (index) {
    case 0: return send_12f5890(receiver, g_zero_12f5890);
    case 1: return send_12f5890(receiver, g_one_12f5890);
    case 2: return send_12f5890(receiver, g_two_12f5890);
    case 3: return send_12f5890(receiver, g_three_12f5890);
    case 4: return send_12f5890(receiver, g_four_12f5890);
    default: return send_12f5890(receiver, g_fallback_12f5890);
    }
}

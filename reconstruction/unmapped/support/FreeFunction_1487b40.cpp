// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1487b40 Function1487b40
// Adapted bodies: none.
#include "FreeFunction_1487b40.h"

// Look up a label by code, using the empty label for unknown codes.
const char* Function1487b40(unsigned char code)
{
    switch (code) {
    case 1: return g_label1_1487b40;
    case 2: return g_label2_1487b40;
    case 3: return g_label3_1487b40;
    case 4: return g_label4_1487b40;
    case 5: return g_label5_1487b40;
    default: return g_label0_1487b40;
    }
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1180760 Function1180760
// Adapted bodies: none.
#include "FreeFunction_1180760.h"

// Initialize an opaque black text style with default text and empty bounds.
Style1180760* Function1180760(Style1180760* style)
{
    InitText1180760(&style->text1180760);
    style->color1180760 = Color1180760();
    style->offsets1180760[0] = 0;
    style->offsets1180760[1] = 0;
    style->offsets1180760[2] = 0;
    style->size1180760 = 12.0f;
    SetText1180760(&style->text1180760, defaultText1180760);
    style->bounds1180760[0] = 0;
    style->bounds1180760[1] = 0;
    style->bounds1180760[2] = 0;
    style->bounds1180760[3] = 0;
    style->flags1180760[0] = 0;
    style->flags1180760[1] = 1;
    style->flags1180760[2] = 1;
    return style;
}

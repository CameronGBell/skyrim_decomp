// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe378a0 Functione378a0
// Functione378a0: GUESS(low)

#include "FreeFunction_e378a0.h"

// Resets a formatted text record's character format (preserving its string heap) and paragraph format to defaults.
void Functione378a0(FormattedText_e378a0* a_self)
{
    a_self->textFormat = TextFormat_e378a0(a_self->textFormat.fontList08.heap);
    a_self->paragraphFormat = ParagraphFormat_e378a0();
}

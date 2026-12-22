// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x117580 Function117580
// Adapted bodies: none
#include "FreeFunction_117580.h"

// Zeroes the current output slot, writes the supplied string (or empty fallback), and advances the cursor.
void Function117580(Writer_117580* a_writer, const char* const* a_textPtr)
{
    Slot_117580* const slot = a_writer->cur08;
    slot->val00 = 0;
    slot->val08 = 0;
    const char* const text = (*a_textPtr != nullptr) ? *a_textPtr : gEmpty_117580;
    WriteSlot_117580(slot, text, 0u);
    a_writer->cur08 += 1;
}

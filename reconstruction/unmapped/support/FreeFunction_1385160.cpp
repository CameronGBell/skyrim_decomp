// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1385160 Function1385160
// Adapted bodies: none.
#include "FreeFunction_1385160.h"

// Copy the text including its terminator before submitting the record.
void Function1385160(void* context, const char* text, std::uint16_t kind, unsigned flags, Record_1385160* record)
{
    assign_1385160(&record->text, text, length_1385160(text) + 1);
    submit_1385160(context, kind, flags, record);
}

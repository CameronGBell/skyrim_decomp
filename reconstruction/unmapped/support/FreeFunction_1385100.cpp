// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1385100 Function1385100
// Adapted bodies: none.
#include "FreeFunction_1385100.h"

// Store the terminated text before attaching the record to its owner.
void Function1385100(void* owner, const char* text, unsigned short id, Record_1385100* record)
{
    Assign_1385100(record->text, text, Length_1385100(text) + 1);
    Attach_1385100(owner, id, record);
}

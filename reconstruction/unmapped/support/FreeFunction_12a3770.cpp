// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a3770 Function12a3770
// CI hash: 0x12a3770 ?Function12a3770@@YAXPEAURecord_12a3770@@@Z
// Adapted bodies: none.
#include "FreeFunction_12a3770.h"

// Clear the record state and destroy its embedded string.
void Function12a3770(Record_12a3770* record)
{
    record->state = 0;
    record->text.~basic_string();
}

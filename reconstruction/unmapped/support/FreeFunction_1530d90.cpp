// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1530d90 Function1530d90
// Adapted bodies: none
#include "FreeFunction_1530d90.h"

// Copies the indexed 12-byte vector entry from g_table1530d90 into obj->vec30, then calls Helper1532490 and tail-calls Helper1532330.
void Function1530d90(Obj1530d90* obj, std::int32_t index)
{
    obj->vec30 = g_table1530d90[index];
    Helper1532490(obj);
    Helper1532330(obj);
}

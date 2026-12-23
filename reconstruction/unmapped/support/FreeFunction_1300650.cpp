// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1300650 Function1300650
// CI hash: 0x1300650 ?Function1300650@@YAXPEAUWriter_1300650@@PEBDPEBUText_1300650@@@Z
// Adapted bodies: none.
#include "FreeFunction_1300650.h"

// Write a prefixed name and its value, using local text for an empty range.
void Function1300650(Writer_1300650* writer, const char* name, const Text_1300650* value)
{
    begin_1300650(writer);
    append_1300650(writer, g_prefix_1300650);
    append_1300650(writer, name);
    append_1300650(writer, g_separator_1300650);
    append_1300650(writer, value->data_1300650());
}

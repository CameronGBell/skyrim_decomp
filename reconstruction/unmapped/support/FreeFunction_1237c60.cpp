// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_1237ce0 (0x1237ce0): same body with another format text; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1237c60 FormatData_1237c60
// CI hash: 0x1237c60 ?FormatData_1237c60@@YAXPEBUData1237c60@@PEADI@Z
// Adapted bodies: reconstruction/unmapped/support/FreeFunction_1237ce0.cpp
#include "FreeFunction_1237c60.h"

// Writes the value that unk00 points to, or zero when it is null, and unk08 into a_dst as one text.
void FormatData_1237c60(const Data1237c60* a_src, char* a_dst, std::uint32_t a_size)
{
    const std::uint32_t first = (a_src->unk00 != nullptr) ? *a_src->unk00 : 0u;
    sprintf_s(a_dst, a_size, Text_1aca3f8, first, a_src->unk08);
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x143e140 Formatter_143e140::Function143e140
// CI hash: 0x143e140 ?Function143e140@Formatter_143e140@@QEAA?AUResult_143e140@@AEBUInput_143e140@@@Z
// Adapted bodies: none.
#include "FreeFunction_143e140.h"

// Format the first string or use the embedded fallback for an empty range.
Result_143e140 Formatter_143e140::Function143e140(const Input_143e140& input)
{
    Result_143e140 result(g_initial_143e140);
    const char* text = input.last == input.first ? input.fallback : input.first;
    Format_143e140(&result, g_format_143e140, text);
    return result;
}

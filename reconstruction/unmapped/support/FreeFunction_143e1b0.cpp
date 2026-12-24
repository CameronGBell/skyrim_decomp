// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x143e1b0 Builder143e1b0::Function143e1b0
// CI hash: 0x143e1b0 ?Function143e1b0@Builder143e1b0@@QEAA?AUResult143e1b0@@PEBUInput143e1b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_143e1b0.h"

// Build the result with the inline fallback when the input range is empty.
Result143e1b0 Builder143e1b0::Function143e1b0(const Input143e1b0* input)
{
    Result143e1b0 result(g_initial143e1b0);
    Append143e1b0(&result, g_format143e1b0, input->Text143e1b0());
    return result;
}

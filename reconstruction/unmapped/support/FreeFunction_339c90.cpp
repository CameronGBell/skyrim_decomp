// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x339c90 Function339c90
// Adapted bodies: none.
#include "FreeFunction_339c90.h"

// Read a value for records of kind 62 and optionally log the result.
bool Function339c90(Record_339c90* record, void*, void*, double* result)
{
    *result = 0.0;
    if (record && (record->kind == 62 ? record : nullptr))
        *result = Read_339c90(record);
    if (trace_339c90_tls_0x600)
        Log_339c90(output_339c90, format_339c90, *result);
    return true;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x102c160 Function102c160
// Adapted bodies: none.
#include "FreeFunction_102c160.h"

// Look up an identifier in the fixed table and return zero when absent.
extern "C" unsigned Function102c160(unsigned id)
{
    Record102c160 key{id};
    auto* record = Search102c160(&key, g_records102c160, 73, sizeof(key), Compare102c160, nullptr);
    return record ? record->value : 0;
}

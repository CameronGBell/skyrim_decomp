// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xff0db0 (unmapped/support/FreeFunction_ff0db0), its neighbour with five other names.
// SPDX-License-Identifier: CC0-1.0
// Functionff0d70, g_key0_ff0d70, g_key1_ff0d70, g_key2_ff0d70, a_key: GUESS(low)
#pragma once

// Three shared names, compared by address.
extern const void* g_key0_ff0d70;  // data at 0x332e350
extern const void* g_key1_ff0d70;  // data at 0x332e358
extern const void* g_key2_ff0d70;  // data at 0x332e360

unsigned Functionff0d70(const void* const* a_key);  // compared: 0xff0d70

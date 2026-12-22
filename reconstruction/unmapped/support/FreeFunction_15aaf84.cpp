// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aaf84 Function15aaf84
// CI hash: 0x15aaf84 ?Function15aaf84@@YAHPEBDPEAD@Z
// Adapted bodies: none.
#include "FreeFunction_15aaf84.h"

// Measure formatted output and normalize errors to minus one.
int Function15aaf84(const char* format, char* args)
{
    const int length = Format15aaf84(*Options15aaf84() | 2, nullptr, 0, format, nullptr, args);
    return length < 0 ? -1 : length;
}

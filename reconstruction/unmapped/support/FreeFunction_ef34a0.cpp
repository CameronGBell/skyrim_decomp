// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef34a0 Functionef34a0
// Adapted bodies: none.
#include "FreeFunction_ef34a0.h"

// Compare the suffix following the final dot with the expected extension.
bool Functionef34a0(const char* path)
{
    const char* suffix = nullptr;
    while (int ch = *path) {
        ++path;
        if (ch == '.')
            suffix = path;
    }
    return suffix && g_compareef34a0(suffix, g_suffixef34a0) == 0;
}

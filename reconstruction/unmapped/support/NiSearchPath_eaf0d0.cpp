// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaf0d0 NiSearchPath::Func2_140C265D0
// Adapted bodies: none.
#include "NiSearchPath_eaf0d0.h"

// Build the next candidate path and advance only after producing a result.
bool NiSearchPath::Func2_140C265D0(char* output, unsigned capacity)
{
    NiSearchPathParts parts;
    parts.split(path);
    switch (stage) {
    case 0:
        break;
    case 1:
        strcpy_s(parts.drive, g_NiSearchPathEmpty);
        strcpy_s(parts.directory, g_NiSearchPathEmpty);
        break;
    case 2: {
        strcpy_s(parts.drive, g_NiSearchPathEmpty);
        strcpy_s(parts.directory, baseDirectory);
        NiSearchPathParts original;
        original.split(path);
        strcpy_s(parts.subdirectory, original.directory);
        break;
    }
    case 3:
        strcpy_s(parts.drive, g_NiSearchPathEmpty);
        strcpy_s(parts.directory, baseDirectory);
        strcpy_s(parts.subdirectory, g_NiSearchPathEmpty);
        break;
    case 4:
        if (!g_NiSearchPathFallback[0]) {
            return false;
        }
        strcpy_s(parts.drive, g_NiSearchPathEmpty);
        strcpy_s(parts.directory, g_NiSearchPathFallback);
        break;
    default:
        return false;
    }

    parts.compose(output, capacity);
    NiSearchPathNormalize(output);
    ++stage;
    return true;
}

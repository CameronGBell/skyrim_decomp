// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ab5d0 Function15ab5d0
// CI hash: 0x15ab5d0 ?Function15ab5d0@@YAHPEADPEBD0@Z
// Adapted bodies: none.
#include "FreeFunction_15ab5d0.h"

// Format the argument list into the caller's buffer using the default locale.
int Function15ab5d0(char* buffer, const char* format, char* arguments)
{
    return FormatBuffer_15ab5d0(*FormatOptions_15ab5d0(), buffer, size_t(-1), format, nullptr, arguments);
}

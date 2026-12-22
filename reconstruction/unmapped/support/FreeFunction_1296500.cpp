// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1296500 Function1296500
// Adapted bodies: none.
#include "FreeFunction_1296500.h"

// Collect three strings, substituting the shared default for missing optional values.
void Function1296500(const Source1296500* source, Result1296500* result)
{
    result->value = Read1296500(source->value);
    result->first = source->first ? source->first : g_default1296500;
    result->second = source->second ? source->second : g_default1296500;
}

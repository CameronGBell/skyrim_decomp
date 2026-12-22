// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aa528 Function15aa528
// Adapted bodies: none.
#include "FreeFunction_15aa528.h"

// Forward the format arguments with the default context and current options.
int Function15aa528(const char* format, void* locale, char* arguments)
{
    void* context = GetContext15aa528(0);
    return Dispatch15aa528(*GetOptions15aa528(), context, format, locale, arguments);
}

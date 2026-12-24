// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfea80 Functioncfea80
// CI hash: 0xcfea80 ?Functioncfea80@@YAIPEB_K_JPEAPEBE@Z
// Adapted bodies: none.
#include "FreeFunction_cfea80.h"

// Walk the tagged record and return the selected entry and its status.
unsigned Functioncfea80(const unsigned long long* tagged, long long index, const unsigned char** output)
{
    auto record = reinterpret_cast<const Record_cfea80*>(*tagged & ~3ULL);
    const unsigned char* cursor = record->payload;
    unsigned status;
    long long remaining;
    do {
        remaining = index;
        status = advance_cfea80(&cursor);
        --index;
        if (!status)
            return 0;
    } while (remaining > 0);

    *output = cursor;
    return status;
}

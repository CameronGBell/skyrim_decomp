// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdaf120 Functiondaf120
// Adapted bodies: none.
#include "FreeFunction_daf120.h"

// Return the point magnitude for the recognized key and delegate other queries.
bool Functiondaf120(Blockdaf120* self, Contextdaf120* context, void** key, Valuedaf120* result)
{
    if (*key == context->state->key) {
        Pointdaf120 point;
        getPoint_daf120(self - 1, context, &point);
        Valuedaf120 value;
        value.kind = 3;
        value.number = std::sqrt(point.y * point.y + point.x * point.x);
        assign_daf120(result, &value);
        clear_daf120(&value);
        return true;
    }
    return fallback_daf120(self, context, key, result);
}

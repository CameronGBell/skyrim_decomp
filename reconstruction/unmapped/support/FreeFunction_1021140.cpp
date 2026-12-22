// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1021140 Function1021140
// Adapted bodies: none.
#include "FreeFunction_1021140.h"

// Validate the request and set the completion flag after submitting six units per item.
int Function1021140(Context_1021140* context, unsigned kind, void* first, void* second,
                    std::size_t count, void* options)
{
    if (kind - 1 > 98 || !first || !second || !count)
        return static_cast<int>(0x80070057u);

    int status = Submit_1021140(context, kind, first, second, count * 6, options);
    if (status < 0)
        return status;
    context->flags |= 4;
    return 0;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x909090 Function909090
// Adapted bodies: none.
#include "FreeFunction_909090.h"

// Submit six values with zero offsets and unit scales.
void Function909090(Receiver909090* receiver, unsigned a, unsigned b, unsigned c,
                     unsigned d, unsigned e, unsigned f, unsigned flags)
{
    Request909090 request;
    request.values[0] = a;
    request.values[1] = b;
    request.values[2] = c;
    request.values[3] = d;
    request.values[4] = e;
    request.values[5] = f;
    request.flags = flags;
    request.scales[0] = request.scales[1] = 1.0f;
    request.offsets[0] = request.offsets[1] = request.offsets[2] = request.offsets[3] = 0;
    receiver->dispatch->submit(receiver, &request);
}

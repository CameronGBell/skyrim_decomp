// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2d150 Functiond2d150
// Adapted bodies: none.
#include "FreeFunction_d2d150.h"

// Resize the buffer as needed and append a pair.
void Functiond2d150(Ownerd2d150* owner, const Paird2d150* value)
{
    auto& buffer = owner->buffer;
    const auto next = buffer.size + 1;
    if (next < buffer.size) {
        if (next < buffer.capacity / 2)
            resized2d150(&buffer, &buffer, next);
    } else if (next >= buffer.capacity) {
        resized2d150(&buffer, &buffer, next + next / 4);
    }
    buffer.size = next;
    buffer.data[next - 1] = *value;
}

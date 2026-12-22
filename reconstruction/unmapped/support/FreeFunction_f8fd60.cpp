// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf8fd60 Functionf8fd60
// Adapted bodies: none.
#include "FreeFunction_f8fd60.h"

// Write the option as a boolean and advance the stream by the amount written.
void Functionf8fd60(Ownerf8fd60* owner, const Optionf8fd60* option)
{
    preparef8fd60(owner, option);
    bool enabled = option->valuef8fd60 != 0;
    auto stream = owner->streamf8fd60;
    unsigned size = 1;
    stream->positionf8fd60 += stream->writef8fd60(stream, &enabled, 1, &size, 1);
}

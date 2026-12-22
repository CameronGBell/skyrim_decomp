// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x222e80 Function222e80
// CI hash: 0x222e80 ?Function222e80@@YAGPEBG@Z
// Adapted bodies: none.
#include "FreeFunction_222e80.h"

// Return the offset within the interval containing the bounded input.
std::uint16_t Function222e80(const std::uint16_t* input)
{
    return locate222e80(*input).offset;
}

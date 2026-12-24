// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x148ad20 Function148ad20
// Adapted bodies: none.
#include "FreeFunction_148ad20.h"

// Write a short length and then the nonempty text if the length write succeeded.
bool Function148ad20(Stream148ad20* stream, const char* const* text)
{
    const auto length = static_cast<unsigned short>(std::strlen(*text));
    bool success = writeLength148ad20(stream, length) == 0;
    if (success && length)
        success = stream->methods->write(stream, length, *text) == 0;
    return success;
}

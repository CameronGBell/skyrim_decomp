// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1463b40 Function1463b40
// Adapted bodies: none.
#include "FreeFunction_1463b40.h"

// Append two text spans with a separator and a trailing suffix.
Buffer1463b40* Function1463b40(Buffer1463b40* output, const Text1463b40* first, const Text1463b40* second)
{
    append1463b40(output, first->data, first->size);
    append1463b40(output, separator1463b40, length1463b40(separator1463b40));
    append1463b40(output, second->data, second->size);
    append1463b40(output, suffix1463b40, length1463b40(suffix1463b40));
    return output;
}

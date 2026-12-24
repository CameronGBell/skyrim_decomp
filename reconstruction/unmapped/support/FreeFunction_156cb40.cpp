// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156cb40 Function156cb40
// Adapted bodies: none.
#include "FreeFunction_156cb40.h"
#include <cstring>

// Append a character and refresh the cached length up to the first terminator.
void Function156cb40(String_156cb40* string, char value)
{
    reserve_156cb40(string, 1, false);
    const std::size_t index = static_cast<unsigned>(string->getLength_156cb40());
// NOTE: The reservation must provide writable storage even for an empty string.
    string->data[index] = value;
    string->data[index + 1] = '\0';

    if (char* text = string->data)
        reinterpret_cast<Header_156cb40*>(text)[-1].length = std::strlen(text);
}

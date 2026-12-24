// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2e650 Functione2e650
// Adapted bodies: none.
#include "FreeFunction_e2e650.h"

static inline std::size_t length_e2e650(const wchar_t* cursor)
{
    std::size_t length = 0;
    while (*cursor) {
        ++length;
        ++cursor;
    }
    return length;
}

// Resize the wide string and copy nonempty input including its terminator.
Text_e2e650* Functione2e650(Text_e2e650* text, const wchar_t* source)
{
    auto length = length_e2e650(source);

    if (length == static_cast<std::size_t>(-1))
        length = measure_e2e650(source);

    if (resize_e2e650(text, length) && length)
        std::memcpy(text->data, source, (length + 1) * sizeof(wchar_t));
    return text;
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156b9a0 Function156b9a0
// CI hash: 0x156b9a0 ?Function156b9a0@@YA_NPEBUString156b9a0@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_156b9a0.h"

// Check the stored length before comparing text, treating absent data as empty for non-null input.
bool Function156b9a0(const String156b9a0* string, const char* text)
{
    const char* data = string->data;
    if (!text)
        return !data;

// The character storage immediately follows its length header.
    auto* headerEnd = reinterpret_cast<const Header156b9a0*>(data);
    auto length = !data ? 0 : headerEnd[-1].length;
    if (std::strlen(text) != static_cast<unsigned>(length))
        return false;
    return (!data ? -*text : Compare156b9a0(data, text)) == 0;
}

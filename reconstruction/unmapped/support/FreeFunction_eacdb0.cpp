// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeacdb0 Function_eacdb0
// CI hash: 0xeacdb0 ?Function_eacdb0@@YAPEADPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_eacdb0.h"

#include <cstring>

#include "../../bscore/Unlockeac790.h"

// Duplicates a string into memory from the shared allocation helper.
char* Function_eacdb0(const char* a_string)
{
    if (a_string == nullptr)
    {
        return nullptr;
    }
    const std::size_t length = std::strlen(a_string);
    char* copy = static_cast<char*>(Unlockeac790::Functioneac790(length + 1));
    std::memcpy(copy, a_string, length);
    copy[length] = 0;
    return copy;
}

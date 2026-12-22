// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kSeparator, kSlash: GUESS(low)
// 0xead8c0 Function_ead8c0
// CI hash: 0xead8c0 ?Function_ead8c0@@YA_NPEAD_K@Z
// Adapted bodies: none.
#include "FreeFunction_ead8c0.h"

#include <cstring>

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
    constexpr char kSlash = 0x2F;      // forward slash
}

// Writes the executable's directory, with its trailing separator, into the buffer; false if it does not fit or has none.
bool Function_ead8c0(char* a_path, std::size_t a_size)
{
    const std::size_t length =
        GetModuleFileNameA(GetModuleHandleA(nullptr), a_path, static_cast<unsigned long>(a_size));
    if (length == 0 || length == a_size)
    {
        return false;
    }
    char* separator = std::strrchr(a_path, kSeparator);
    if (separator == nullptr)
    {
        separator = std::strrchr(a_path, kSlash);
        if (separator == nullptr)
        {
            return false;
        }
    }
    separator[1] = 0;
    Functionead760(a_path);
    return true;
}

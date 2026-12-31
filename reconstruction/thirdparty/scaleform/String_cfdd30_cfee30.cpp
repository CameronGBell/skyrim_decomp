// Source exposure: mixed (the pinned image listing; through String_cfdd30.h, names and declarations from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfee30 String_cfdd30::InsertCharAtcfee30
// CI hash: 0xcfee30 ?InsertCharAtcfee30@String_cfdd30@@QEAA_JI_J@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Adapted bodies: InsertAt in String_cfdd30.h, from StringBuffer_cff010::Insert of unmapped/support/FreeFunction_cff010.h (this project)
// kMaxEncodedSize: GUESS(low)
#include "String_cfdd30_cfee30.h"

namespace
{
    // Room for one character as UTF-8 and the zero behind it.
    constexpr std::size_t kMaxEncodedSize = 8;
}

// Writes the character as UTF-8 and inserts that text.
std::int64_t String_cfdd30::InsertCharAtcfee30(std::uint32_t a_char, std::int64_t a_index)
{
    char         buffer[kMaxEncodedSize];
    std::int64_t length = 0;
    EncodeChar_d05040(buffer, &length, a_char);
    buffer[length] = 0;
    InsertAt(buffer, a_index, length);
    return length;
}

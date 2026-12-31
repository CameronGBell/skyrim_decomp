// Source exposure: mixed (community headers; the anonymous private Fallout 4 sibling, through BSStringT_10d660.h; symbol names and other sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString_1271c0: GUESS(low) STANDIN; the engine's string, BSStringT in bscore/BSStringT_10d660.h, which does not declare this method
// VPrint, kBufferSize, a_format, a_arguments: GUESS(low); as in the merged bscore/BSString_60b4f0.h
// SetText, a_string, a_text, a_maxLength, length, limit, size, old, room, count: GUESS(low)
// BSStringT, ClampLength10d710, AllocateBlock10d710, FreeBlock10d710, DynamicMemoryManagementPol: from bscore/BSStringT_10d710.h and the headers it includes, labelled there
// Adapted bodies: SetText, the steps of BSStringT::Set in the merged bscore/BSStringT_10d710.h; it stood in the merged skyrim_shared/forms/TESTexture_1f2e20.cpp
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSStringT_10d710.h"

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one.
// a_maxLength limits the number of characters when it is not zero. Returns whether any character was copied.
// NOTE: the steps are those of BSStringT::Set, which the image also has as a function of its own at 0x10d710. 0x1f2e20 and 0x1271c0 do not call it.
// BUG: original does not handle a failed allocation: the old block is not given back and count wraps around.
static inline bool SetText(BSStringT<char, -1, DynamicMemoryManagementPol>& a_string, const char* a_text, unsigned int a_maxLength = 0)
{
    const unsigned int length = a_text ? static_cast<unsigned int>(strlen(a_text)) : 0;
    const unsigned int limit = a_maxLength ? a_maxLength : length;
    unsigned int       size = limit + 1;
    char* const        old = a_string.pString;
    if (size > a_string.sMaxLen) {
        AllocateBlock10d710(a_string.pString, a_string.sMaxLen, size);
        const unsigned int room = a_string.sMaxLen;
        size = room < size ? room : size;
    }
    const unsigned int count = size <= length ? size - 1 : length;
    if (a_string.pString) {
        if (a_text) {
            if (a_string.sMaxLen >= 1) {
                if (a_string.pString > a_text && a_string.pString <= a_text + count) {
                    memmove_s(a_string.pString, a_string.sMaxLen, a_text, count);
                } else if (a_string.pString != a_text) {
                    memcpy_s(a_string.pString, a_string.sMaxLen, a_text, count);
                }
                a_string.pString[count] = 0;
                a_string.sLen = ClampLength10d710(count);
            } else {
                a_string.sLen = 0;
            }
        } else if (size) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            a_string.pString[0] = 0;
            a_string.sLen = 0;
        } else {
            a_string.Init();
        }
        if (old != a_string.pString && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// The engine's string with its printing. The merged BSString_60b4f0.h has the same function inline, for callers that expand it.
class BSString_1271c0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    static constexpr std::size_t kBufferSize = 0x400;

    std::int32_t VPrint(const char* a_format, std::va_list a_arguments);  // compared: 0x1271c0
};
static_assert(sizeof(BSString_1271c0) == 0x10, "BSString_1271c0 size");

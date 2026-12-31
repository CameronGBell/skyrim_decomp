// Source exposure: mixed (the pinned image listing; through BSScrapArray.h and BSString_10d710.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextArray, VersionText1295990: GUESS(low) STANDIN; only what these functions need is declared
// g_separators1ad3e34, data, Clear, SplitText_a70300, kNumParts, IsSecondVersion: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSScrapArray.h"
#include "bscore/BSString_10d710.h"

extern const char g_separators1ad3e34[];  // data at 0x1ad3e34

// An array that frees its texts.
class TextArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~TextArray() { Clear(true); }
    BSString* data() const { return static_cast<BSString*>(_data); }
    void       Clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            BSString*          item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~BSString();
                ++item;
            }
            if (a_deallocate) {
                Free();
            }
            _size = 0;
        }
    }
};

void SplitText_a70300(const char* a_text, const char* a_separators, TextArray& a_parts, bool a_keepEmpty);  // callee at 0xa70300

// Only holds the function.
class VersionText1295990
{
public:
    static constexpr std::uint32_t kNumParts = 7;

    static bool IsSecondVersion(const char* a_text);
};

// Source exposure: mixed (the pinned image listing; through unmapped/support/BSStringT_3bacf0.h and unmapped/support/FreeFunction_10c240.h: what those headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_emptyStr_c40b40, g_slashStr_c40b40, TaggedStr_c40b40, raw, Get, Owner_c40b40, unk00, name38, FixedString_c40b40, SetText, BuildPath_c40b40, a_count, a_text, needed, size, a_owner, a_name, a_out: GUESS(low)
// BSStringT_3bacf0, buffer, _data, _size, _capacity: from unmapped/support/BSStringT_3bacf0.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there
// data: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSStringT_3bacf0.h"
#include "unmapped/support/FreeFunction_10c240.h"

extern const char g_emptyStr_c40b40[];  // 0x1b58020
extern const char g_slashStr_c40b40[];  // 0x190b1c0

// Tagged string pointer clearing bit 0 on access.
struct TaggedStr_c40b40
{
    // Returns the untagged C-string pointer.
    const char* Get() const
    {
        return reinterpret_cast<const char*>(raw & ~static_cast<std::uint64_t>(1));
    }

    std::uint64_t raw;  // 00
};

// Optional parent object carrying a tagged name at offset 0x38.
struct Owner_c40b40
{
    std::uint8_t     unk00[0x38];  // 00
    TaggedStr_c40b40 name38;       // 38
};
static_assert(offsetof(Owner_c40b40, name38) == 0x38, "name38 offset");

// The 260-character string of main with the setter this function needs.
class FixedString_c40b40 : public BSStringT_3bacf0
{
public:
    // Replaces the text with the first a_count characters of a_text; a string without storage takes its own buffer. A text that is too long for the buffer is not copied, only its length is set.
    void SetText(const char* a_text, std::uint16_t a_count)
    {
        const std::uint16_t needed = static_cast<std::uint16_t>(a_count + 1);
        std::uint16_t size = needed;
        char*         data;
        if (size > _capacity) {
            _data = buffer;
            data = buffer;
            size = sizeof(buffer);
            _capacity = size;
        } else {
            size = _capacity;
            data = _data;
        }

        if (data) {
            if (size >= needed) {
                if (data != a_text) {
                    Function10c240(data, size, a_text, a_count);
                }
                _data[a_count] = 0;
            }
            _size = a_count;
        }
    }
};

// Resets a_out and formats either "owner/name" or "name" into it.
void BuildPath_c40b40(const Owner_c40b40* a_owner, const TaggedStr_c40b40& a_name, FixedString_c40b40& a_out);  // compared: 0xc40b40

// Source exposure: mixed (the pinned image listing, community material through project headers, sibling names and a symbol-file name through BSStringT_10d710.h).
// Code origin: original reconstruction from the pinned image listing except as credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Preset1291d40, String1291d40, Select, Assign, kind, value, label, data, length, capacity, names and defaults, a_name, a_override, replacement, a_text, a_other, a_limit, old, room, count, size, limit: GUESS(low) STANDIN; inferred from the operations and layout
// AllocateBlock10d710, ClampLength10d710, FreeBlock10d710: declared and labelled in the included header.
// _stricmp: C runtime import.
// Adapted bodies: String1291d40::Assign from BSStringT::Set in bscore/BSStringT_10d710.h (this project, MIT), operator= follows bscore/BSString_10d710.h.
// String1291d40::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSString_10d710.h
#pragma once

#include <cstdint>

#include "../../bscore/BSStringT_10d710.h"

extern const char name1ad3688[], name184574c[], name1ad28b0[], name1ad3690[];
extern const char name1ad28bc[], name1ad3694[], name1ad36a0[];
extern const char name1ad36b0[], name1ad28c8[], name18a7ad0[];
extern const char* g_label20d50c0;
extern const char* g_label20d50c8;
extern const char* g_label20d50d0;
extern std::int32_t g_value20d50e0;
extern const char* g_text20d50f8;

struct String1291d40
{
    String1291d40() = default;
    explicit String1291d40(const char* a_text)
    {
        Assign(a_text, 0);
    }

    String1291d40& operator=(const String1291d40& a_other)
    {
        // literal: OBSERVED; empty string
        Assign(a_other.data ? a_other.data : "", 0);
        return *this;
    }

    bool Assign(const char* a_text, unsigned int a_limit)
    {
        const unsigned int length = a_text ? static_cast<unsigned int>(strlen(a_text)) : 0;
        const unsigned int limit = a_limit ? a_limit : length;
        unsigned int size = limit + 1;
        char* const old = data;
        if (size > capacity) {
            AllocateBlock10d710(data, capacity, size);
            const unsigned int room = capacity;
            size = room < size ? room : size;
        }
        const unsigned int count = size <= length ? size - 1 : length;
        if (data) {
            if (a_text) {
                if (capacity >= 1) {  // false when the noted size is zero, although there is a block
                    // memmove_s is used only when the text starts before the block and the copied part ends at the block's start or later.
                    // BUG: original; a text that starts inside the block can overlap the copy too, and goes to memcpy_s.
                    if (data > a_text && data <= a_text + count) {
                        memmove_s(data, capacity, a_text, count);
                    } else if (data != a_text) {
                        memcpy_s(data, capacity, a_text, count);
                    }
                    data[count] = 0;
                    this->length = ClampLength10d710(count);
                } else {
                    this->length = 0;
                }
            } else if (size) {  // zero only when a_limit is 0xFFFFFFFF and the sum above wrapped around
                data[0] = 0;
                this->length = 0;
            } else {
                data = nullptr;
                this->length = 0;
                capacity = 0;
            }
            if (old != data && old) {
                FreeBlock10d710(old);
            }
        }
        return count != 0;
    }

    ~String1291d40()
    {
        if (data) {
            FreeBlock10d710(data);
        }
    }

    char* data = nullptr;
    std::uint16_t length = 0;
    std::uint16_t capacity = 0;
};

struct Preset1291d40
{
    void Select(const char* a_name, bool a_override);

    std::uint32_t kind;
    std::int32_t value;
    String1291d40 label;
};

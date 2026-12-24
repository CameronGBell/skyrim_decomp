// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1300650, Writer_1300650, Text_1300650, begin_1300650, append_1300650, g_prefix_1300650, g_separator_1300650, first, reserved, last, storage, local, data_1300650: GUESS(low)
#pragma once

struct Writer_1300650;
struct Text_1300650
{
    const char* first;
    void* reserved;
    const char* last;
    void* storage;
    char local[1];

    const char* data_1300650() const
    {
        if (last != first)
            return first;
        return local;
    }
};

extern const char g_prefix_1300650[];
extern const char g_separator_1300650[];
void begin_1300650(Writer_1300650* writer);
void append_1300650(Writer_1300650* writer, const char* text);

void Function1300650(Writer_1300650* writer, const char* name, const Text_1300650* value);

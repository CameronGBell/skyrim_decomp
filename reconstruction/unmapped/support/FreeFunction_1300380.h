// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1300380, Buffer_1300380, Storage_1300380, begin, end, limit, storage, local, Assign_1300380, g_format_1300380: GUESS(low)
#pragma once

struct Storage_1300380 {
    char* begin;
    char* end;
    char* limit;
    void* storage;
    char local[1];
    ~Storage_1300380();
};

struct Buffer_1300380;
void Assign_1300380(Buffer_1300380* buffer, const char* format, const char* value);
extern "C" const char g_format_1300380[];

struct Buffer_1300380 : Storage_1300380 {
    explicit Buffer_1300380(const char* value) : Storage_1300380{} {
        end = begin;
        Assign_1300380(this, g_format_1300380, value);
    }
};

Buffer_1300380 Function1300380(const char* value);

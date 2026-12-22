// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function223670, Buffer_223670, storage, g_text_223670, g_key_223670, g_format_223670, g_read_223670, Record_223670, Format_223670: GUESS(low)
#pragma once

struct Buffer_223670 {
    char storage[0x110];
};

extern "C" {
extern char g_text_223670[512];
extern const char g_key_223670[];
extern const char g_format_223670[];
extern int (*g_read_223670)(char*, unsigned*);
void Record_223670(const char* key, void* value);
void Format_223670(Buffer_223670* buffer, const char* format, const char* text);
}

void Function223670(void* value);

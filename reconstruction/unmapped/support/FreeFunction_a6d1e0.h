// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona6d1e0, Text_a6d1e0, data, assign, Record_a6d1e0, base, value, text, Find_a6d1e0, CopyBase_a6d1e0, SetText_a6d1e0, g_empty_a6d1e0: GUESS(low)
#pragma once

struct Text_a6d1e0 {
    const char* data;
    void assign(const Text_a6d1e0& source);
};

struct Record_a6d1e0 {
    unsigned char base[40];
    unsigned value;
    Text_a6d1e0 text;
};

extern "C" {
    Record_a6d1e0* Find_a6d1e0(void* table, unsigned key);
    void CopyBase_a6d1e0(Record_a6d1e0* destination, const Record_a6d1e0* source);
    bool SetText_a6d1e0(const char** field, const char* text, unsigned length);
    extern const char g_empty_a6d1e0[];
}

inline void Text_a6d1e0::assign(const Text_a6d1e0& source)
{
    const char** field = &data;
    const char* value = source.data;
    if (!value)
        value = g_empty_a6d1e0;
    SetText_a6d1e0(field, value, 0);
}

bool Functiona6d1e0(void* table, unsigned key, Record_a6d1e0* destination);

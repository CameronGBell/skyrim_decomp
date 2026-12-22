// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12861f0, Record_12861f0, Text_12861f0, first, second, text, data, lengths, third, fourth, SetText_12861f0, g_empty_12861f0, CopyText_12861f0: GUESS(low)
#pragma once

struct Text_12861f0 {
    const char* data;
    unsigned lengths;
};

struct Record_12861f0 {
    void* first;
    void* second;
    Text_12861f0 text;
    void* third;
    void* fourth;
};

extern "C" {
    extern const char g_empty_12861f0[];
    bool SetText_12861f0(Text_12861f0*, const char*, unsigned);
}

Record_12861f0* Function12861f0(Record_12861f0* dest, const Record_12861f0* source);

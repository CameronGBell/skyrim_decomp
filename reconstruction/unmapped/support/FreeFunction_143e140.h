// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function143e140, Formatter_143e140, Result_143e140, Input_143e140, Format_143e140, g_initial_143e140, g_format_143e140, first, unknown, last, reserved, fallback, storage: GUESS(low)
#pragma once

struct Input_143e140
{
    const char* first;
    void* unknown;
    const char* last;
    void* reserved;
    char fallback[1];
};

struct Result_143e140
{
    void* storage;
    explicit Result_143e140(const char*);
    ~Result_143e140();
};

extern "C" {
extern const char g_initial_143e140[];
extern const char g_format_143e140[];
}
void Format_143e140(Result_143e140*, const char*, const char*);

struct Formatter_143e140
{
    Result_143e140 Function143e140(const Input_143e140& input);
};

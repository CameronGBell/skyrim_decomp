// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function143e1b0, Builder143e1b0, Result143e1b0, Input143e1b0, storage, Text143e1b0, first, unknown, end, reserved, fallback, Append143e1b0, g_initial143e1b0, g_format143e1b0: GUESS(low)
#pragma once

extern const char g_initial143e1b0[];
extern const char g_format143e1b0[];

struct Input143e1b0 {
    const char* first;
    void* unknown;
    const char* end;
    void* reserved;
    char fallback[1];

    const char* Text143e1b0() const
    {
        if (end != first) {
            return first;
        }
        return fallback;
    }
};

struct Result143e1b0 {
    void* storage;
    Result143e1b0(const Result143e1b0&);
    explicit Result143e1b0(const char*);
    ~Result143e1b0();
};

void Append143e1b0(Result143e1b0*, const char*, const char*);

struct Builder143e1b0 {
    Result143e1b0 Function143e1b0(const Input143e1b0* input);
};

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1611b30, Text_1611b30, data, text, Request_1611b30, request, unknown, local, heap, length, capacity, reserved, pending, gap, state, Select_1611b30, Submit_1611b30, Report_1611b30, g_success_1611b30, g_failure_1611b30: GUESS(low)
#pragma once

#include <cstddef>

struct Text_1611b30 {
    union {
        char local[16];
        const char* heap;
    };
    std::size_t length;
    std::size_t capacity;
    const char* data() const { return capacity < 16 ? local : heap; }
};

struct Request_1611b30 {
    char unknown[0x68];
    Text_1611b30 text;
    char reserved[0x19];
    bool pending;
    char gap[14];
    int state;
};

extern "C" {
    void Select_1611b30(int);
    void Submit_1611b30(const char*, int);
    void Report_1611b30(int, const char*);
    extern const char g_success_1611b30[];
    extern const char g_failure_1611b30[];
}

bool Function1611b30(Request_1611b30* request);

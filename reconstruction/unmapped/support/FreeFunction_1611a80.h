// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1611a80, Text1611a80, local1611a80, heap1611a80, size1611a80, capacity1611a80, unknown1611a80, status1611a80, Context1611a80, prefix1611a80, text1611a80, reserved1611a80, pending1611a80, Check1611a80, clear1611a80, Buffer1611a80, buffer1611a80: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer1611a80 {
    union {
        char local1611a80[16];
        char* heap1611a80;
    };
    uint64_t size1611a80;
    uint64_t capacity1611a80;
    void clear1611a80() {
        size1611a80 = 0;
        char* buffer = capacity1611a80 < 16 ? local1611a80 : heap1611a80;
        buffer[0] = '\0';
    }
};

struct Text1611a80 {
    Buffer1611a80 buffer1611a80;
    char unknown1611a80[16];
    unsigned status1611a80;
};

struct Context1611a80 {
    char prefix1611a80[104];
    Text1611a80 text1611a80;
    char reserved1611a80;
    bool pending1611a80;
};

extern "C" void* Check1611a80(const char* text);

void* Function1611a80(Context1611a80* context);

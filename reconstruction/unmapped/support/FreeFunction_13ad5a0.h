// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13ad5a0, Registry13ad5a0, Record13ad5a0, unknown, record, text, fallback13ad5a0, g_text412_13ad5a0, g_text409_13ad5a0, g_text401_13ad5a0, g_text400_13ad5a0: GUESS(low)
#pragma once

struct Record13ad5a0 {
    unsigned char unknown[0x2c0];
    char text[1];
};

struct Registry13ad5a0 {
    unsigned char unknown[0x23028];
    Record13ad5a0* record;
};

extern "C" {
    const char* fallback13ad5a0(Registry13ad5a0*, int, void*);
    extern const char g_text400_13ad5a0[];
    extern const char g_text401_13ad5a0[];
    extern const char g_text409_13ad5a0[];
    extern const char g_text412_13ad5a0[];
}

const char* Function13ad5a0(Registry13ad5a0* registry, int id, void* context);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function85d190, Value85d190, first, second, weight, Entry85d190, unknown, value, Table85d190, entries, index, Source85d190, fallback, table, reserved: GUESS(low)
#pragma once

struct Value85d190 {
    unsigned first, second;
    float weight;
};

struct Entry85d190 {
    unsigned char unknown[20];
    Value85d190 value;
};

struct Table85d190 {
    unsigned char unknown[48];
    const Entry85d190* entries;
    unsigned char reserved[52];
    unsigned index;
};

struct Source85d190 {
    unsigned char unknown[16];
    Value85d190 fallback;
    const Table85d190* table;
};

bool Function85d190(const Source85d190& source, Value85d190& out);  // compared: 0x85d190

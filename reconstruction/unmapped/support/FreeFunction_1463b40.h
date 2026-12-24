// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer1463b40, Function1463b40, output, Text1463b40, first, second, data, size, separator1463b40, suffix1463b40, length1463b40, append1463b40: GUESS(low)
#pragma once

struct Text1463b40 {
    const char* data;
    unsigned long long size;
};

struct Buffer1463b40;
extern const char separator1463b40[];
extern const char suffix1463b40[];
unsigned long long length1463b40(const char*);
void append1463b40(Buffer1463b40*, const char*, unsigned long long);

Buffer1463b40* Function1463b40(Buffer1463b40* output, const Text1463b40* first, const Text1463b40* second);

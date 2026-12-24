// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce7980, Bufferce7980, id, buffer, data, length, ~Bufferce7980, g_defaultce7980, initce7980, assignce7980: GUESS(low)
#pragma once

struct Bufferce7980 {
    char* data;
    unsigned length;
    ~Bufferce7980();
};
struct Functionce7980 {
    int id;
    Bufferce7980 buffer;
    Functionce7980(int identifier, const char* value);
};
extern const char g_defaultce7980[];
void initce7980(Bufferce7980*, const char*, unsigned);
void assignce7980(Bufferce7980*, const char*, unsigned);

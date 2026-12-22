// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce7ac0, String_ce7ac0, data, length, SetText_ce7ac0, g_empty_ce7ac0, id, text: GUESS(low)
#pragma once

struct String_ce7ac0 {
    char* data;
    unsigned length;
    inline String_ce7ac0() : data(nullptr), length(0) {}
    ~String_ce7ac0();
};

extern const char g_empty_ce7ac0[];

bool SetText_ce7ac0(String_ce7ac0* text, const char* value, unsigned length);

struct Functionce7ac0 {
    unsigned id;
    String_ce7ac0 text;
    Functionce7ac0(const Functionce7ac0& source);
};

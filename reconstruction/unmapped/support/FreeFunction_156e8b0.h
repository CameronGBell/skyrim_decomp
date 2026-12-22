// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e8b0, Header156e8b0, unknown00, references, unknown10, Release156e8b0: GUESS(low)
#pragma once

struct Header156e8b0 {
    unsigned long long unknown00;
    long long references;
    unsigned long long unknown10;
};

extern "C" void Release156e8b0(Header156e8b0*);

void Function156e8b0(Header156e8b0** destination, Header156e8b0* const* source);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfea80, Record_cfea80, header, payload, advance_cfea80: GUESS(low)
#pragma once

struct Record_cfea80 {
    unsigned char header[12];
    unsigned char payload[1];
};

extern "C" unsigned advance_cfea80(const unsigned char**);

unsigned Functioncfea80(const unsigned long long* tagged, long long index, const unsigned char** output);

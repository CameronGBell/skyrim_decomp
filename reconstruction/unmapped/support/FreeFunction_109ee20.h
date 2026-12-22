// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function109ee20, Source_109ee20, prefix, data, Owner_109ee20, source, Record_109ee20, fields, position, unknown, Read_109ee20, Apply_109ee20: GUESS(low)
#pragma once

struct Source_109ee20 {
    unsigned char prefix[0x10];
    void* data;
};

struct Owner_109ee20 {
    unsigned char prefix[0x20];
    Source_109ee20* source;
};

struct Record_109ee20 {
    unsigned fields[9];
    float position[3];
    unsigned unknown;
};

extern "C" void Read_109ee20(Source_109ee20* source, Record_109ee20* record);
extern "C" void Apply_109ee20(Owner_109ee20* owner, const Record_109ee20* record);

void Function109ee20(Owner_109ee20* owner);  // compared: 0x109ee20

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function620220, Vector620220, Packed620220, Record620220, Resolve620220, x, y, z, prefix, position, rotation, id, reserved, active: GUESS(low)
#pragma once

struct Vector620220 {
    float x, y, z;
};

#pragma pack(push, 1)
struct Packed620220 {
    unsigned char prefix[3];
    Vector620220 position;
    Vector620220 rotation;
};
#pragma pack(pop)

struct Record620220 {
    unsigned id;
    unsigned reserved[4];
    Vector620220 position;
    Vector620220 rotation;
    bool active;
};

extern "C" unsigned Resolve620220(const Packed620220* source);

void Function620220(Record620220* record, const Packed620220* source);

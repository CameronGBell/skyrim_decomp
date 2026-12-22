// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond16d60, Resource_d16d60, Result_d16d60, Source_d16d60, Attach_d16d60, unknown, value, references, resource, attachment, flags: GUESS(low)
#pragma once

struct Resource_d16d60 {
    unsigned char unknown[16];
    unsigned references;
};

struct Result_d16d60 {
    Resource_d16d60* resource;
    void* attachment;
    unsigned char flags;
};

struct Source_d16d60 {
    unsigned char unknown[96];
    Result_d16d60 value;
};

void Attach_d16d60(Result_d16d60*, void*, unsigned char);

Result_d16d60* Functiond16d60(const Source_d16d60* source, Result_d16d60* result);

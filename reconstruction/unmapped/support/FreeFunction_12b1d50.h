// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b1d50, Handle12b1d50, value, Target12b1d50, prefix, handle, cache, Lookup12b1d50, Assign12b1d50, Refresh12b1d50: GUESS(low)
#pragma once

struct Handle12b1d50 {
    void* value;
    explicit Handle12b1d50(const char*);
    ~Handle12b1d50();
};

struct Target12b1d50 {
    unsigned char prefix[0x38];
    Handle12b1d50 handle;
    void* cache;
};

Target12b1d50* Lookup12b1d50(void*);
void Assign12b1d50(Handle12b1d50*, const Handle12b1d50&);
void Refresh12b1d50(void**, void*, unsigned);

void Function12b1d50(void* context, const char* name);

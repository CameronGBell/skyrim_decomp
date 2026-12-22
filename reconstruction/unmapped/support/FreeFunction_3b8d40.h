// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b8d40, Record3b8d40, prefix3b8d40, value3b8d40, Handle3b8d40, data3b8d40, Release3b8d40, Lookup3b8d40: GUESS(low)
#pragma once

struct Handle3b8d40;
extern "C" void Release3b8d40(Handle3b8d40* handle);

struct Handle3b8d40 {
    const char* data3b8d40;

    Handle3b8d40(const Handle3b8d40& other);
    ~Handle3b8d40() { Release3b8d40(this); }
};

struct Record3b8d40 {
    unsigned char prefix3b8d40[0x48];
    Handle3b8d40 value3b8d40;
};

void* Lookup3b8d40(void* owner, const Handle3b8d40* key);

void* Function3b8d40(void* owner, const Record3b8d40* record);

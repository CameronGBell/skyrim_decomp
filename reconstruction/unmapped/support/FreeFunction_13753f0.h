// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13753f0, Transfer_13753f0, prefix, buffer, length, reserved, handle, offset, error, Submit_13753f0, GetLastError, OnError_13753f0: GUESS(low)
#pragma once

struct Transfer_13753f0 {
    unsigned char prefix[0x180];
    unsigned char* buffer;
    unsigned length;
    unsigned char reserved[0x8c];
    void* handle;
    unsigned offset;
    unsigned error;
};

extern "C" {
    __declspec(dllimport) int Submit_13753f0(void*, unsigned char*, unsigned, void*);
    __declspec(dllimport) unsigned long GetLastError();
    void OnError_13753f0(Transfer_13753f0*);
}

void Function13753f0(Transfer_13753f0* transfer, unsigned limit);

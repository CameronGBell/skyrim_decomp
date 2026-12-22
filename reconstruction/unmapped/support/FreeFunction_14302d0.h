// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14302d0, LookupState14302d0, object, value, Value14302d0, first, second, g_objectKey14302d0, g_valueKey14302d0, Lookup14302d0, Read14302d0, Convert14302d0: GUESS(low)
#pragma once

struct Value14302d0 {
    void* first;
    void* second;
};

struct LookupState14302d0 {
    void* object;
    Value14302d0 value;
};

extern "C" {
    extern const char g_objectKey14302d0[];
    extern const char g_valueKey14302d0[];
    int Lookup14302d0(void*, const char*, void**);
    int Read14302d0(void*, const char*, Value14302d0*);
    int Convert14302d0(Value14302d0*, void*);
}

int Function14302d0(void* source, void* output);

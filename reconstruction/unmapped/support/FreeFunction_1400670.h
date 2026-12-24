// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1400670, Owner_1400670, prefix, field, Request_1400670, table, context, result, extra, g_table_1400670, Prepare_1400670, Handle_1400670, g_key_1400670, Submit_1400670: GUESS(low)
#pragma once

struct Owner_1400670 {
    char prefix[0x5750];
    void* field;
};

struct Request_1400670 {
    const void* table;
    void* context;
    void** result;
    void* extra;
};

extern "C" {
    extern const void* const g_table_1400670[];
    void Prepare_1400670(void*, Owner_1400670*, void**, void*);
    void Handle_1400670();
    extern const char g_key_1400670[];
    void Submit_1400670(Request_1400670*, const char*, void (*)(), void**, bool, bool);
}

void Function1400670(void* context, Owner_1400670* owner, void** result, void* extra);

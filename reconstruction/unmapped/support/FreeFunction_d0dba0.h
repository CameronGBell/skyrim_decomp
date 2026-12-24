// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Drop_d0dba0, Functiond0dba0, Value_d0dba0, value, key, context, Node_d0dba0, unknown, refs, kind, node, Lookup_d0dba0, Resolve_d0dba0, Release_d0dba0, Clear_d0dba0: GUESS(low)
#pragma once

struct Node_d0dba0 {
    char unknown[16];
    unsigned refs;
};

struct Value_d0dba0 {
    unsigned char kind;
    Node_d0dba0* node;
};

extern "C" {
    void Lookup_d0dba0(Value_d0dba0*, Node_d0dba0**, void*, int, bool);
    void Resolve_d0dba0(Node_d0dba0**, Node_d0dba0**, void*);
    void Release_d0dba0(Node_d0dba0*);
    void Clear_d0dba0(Value_d0dba0*);
}

void Functiond0dba0(Value_d0dba0* value, void* key, void* context);

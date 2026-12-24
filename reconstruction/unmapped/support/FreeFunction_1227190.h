// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1227190, Object_1227190, Ops_1227190, Value_1227190, Source_1227190, Cursor_1227190, destroy, ops, references, key, object, unknown, storage, reserved, count, source, index, offset: GUESS(low)
#pragma once

struct Object_1227190;
struct Ops_1227190 {
    void (*destroy)(Object_1227190*, unsigned);
};

struct Object_1227190 {
    Ops_1227190* ops;
    long references;
};

struct Value_1227190 {
    unsigned key;
    Object_1227190* object;
};

struct Source_1227190 {
    void* unknown;
    unsigned char* storage;
    void* reserved;
    unsigned count;
};

struct Cursor_1227190 {
    void* unknown;
    Source_1227190* source;
    unsigned index;
    int offset;
};

bool Function1227190(Cursor_1227190* cursor, Value_1227190* output);

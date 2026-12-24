// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8b74b0, Cursor8b74b0, cursor, Writer8b74b0, writer, Object8b74b0, Methods8b74b0, reserved, identifier, methods, Entry8b74b0, object, payload, first, second, data, unknown, offset, writeId8b74b0, writePayload8b74b0, writeReference8b74b0: GUESS(low)
#pragma once

struct Object8b74b0;
struct Methods8b74b0 {
    void* reserved[21];
    unsigned (*identifier)(Object8b74b0*);
};

struct Object8b74b0 {
    const Methods8b74b0* methods;
};

struct Entry8b74b0 {
    Object8b74b0* object;
    void* payload;
    void* first;
    void* second;
};

struct Cursor8b74b0 {
    const unsigned char* data;
    unsigned char unknown[0x118];
    unsigned offset;
};

struct Writer8b74b0;
void writeId8b74b0(Writer8b74b0*, const unsigned*, unsigned, unsigned, unsigned);
void writePayload8b74b0(Writer8b74b0*, void*, unsigned);
void writeReference8b74b0(Writer8b74b0*, void*);

void Function8b74b0(void*, const Cursor8b74b0* cursor, Writer8b74b0* writer);

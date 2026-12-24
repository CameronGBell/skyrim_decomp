// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8d07e0, Read8d07e0, Load8d07e0, Fetch8d07e0, Assign8d07e0, Table8d07e0, Entry8d07e0, Value8d07e0, data, reserved, offset, key, link, payload, value, storage: GUESS(low)
#pragma once

struct Table8d07e0 {
    unsigned char* data;
    unsigned char reserved[280];
    unsigned offset;
};

struct Entry8d07e0 {
    void* key;
    void* link;
    unsigned char payload[24];
    void* value;
};

void Read8d07e0(void*, void*);
void Load8d07e0(void*, void*);
void Fetch8d07e0(void**, void*);
void Assign8d07e0(void**, const void*);

struct Value8d07e0 {
    unsigned long long storage[3];

    explicit Value8d07e0(void* source);
    ~Value8d07e0();
};

void Function8d07e0(void*, const Table8d07e0* table, void* source);

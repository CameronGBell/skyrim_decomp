// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ab8f0, Payload5ab8f0, first, second, third, Frame5ab8f0, callback, Callback5ab8f0, table, payload, storage, self, MakePayload5ab8f0, g_table5ab8f0, Invoke5ab8f0: GUESS(low)
#pragma once

struct Payload5ab8f0 {
    void* first;
    void* second;
    void* third;
};

struct Callback5ab8f0 {
    const void* table;
    Payload5ab8f0 payload;
    unsigned char storage[24];
    Callback5ab8f0* self;
};

struct Frame5ab8f0 {
    Payload5ab8f0 payload;
    Callback5ab8f0 callback;
};

extern const void* const g_table5ab8f0[];
void MakePayload5ab8f0(Payload5ab8f0* result, void* source);
void Invoke5ab8f0(Callback5ab8f0* callback);

void Function5ab8f0(void* source);

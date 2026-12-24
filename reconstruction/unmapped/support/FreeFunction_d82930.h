// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond82930, Ownerd82930, Keyd82930, Bindingd82930, unknown, table, id, value, Retaind82930, Released82930, Insertd82930: GUESS(low)
#pragma once

struct Ownerd82930 {
    char unknown[48];
    unsigned char table;
};

struct Keyd82930 {
    char unknown[16];
    unsigned id;
};

struct Bindingd82930 {
    void* value;
    void* table;
};

extern "C" void Retaind82930(void*);
extern "C" void Released82930(void*);
extern "C" void Insertd82930(void*, unsigned, Bindingd82930*);

bool Functiond82930(Ownerd82930* owner, const Keyd82930* key, void* value);

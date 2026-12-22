// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6181c0, Id_6181c0, value, lookup_6181c0, resolveFile_6181c0, Files_6181c0, Table_6181c0, entries, capacity, unknown, count, regular, light, resolve_6181c0: GUESS(low)
#pragma once

struct Table_6181c0 {
    void** entries;
    unsigned capacity;
    unsigned unknown;
    unsigned count;
};

struct Files_6181c0 {
    Table_6181c0 regular;
    Table_6181c0 light;
};

struct Id_6181c0 {
    unsigned value = 0;
};

extern "C" void resolve_6181c0(void*, Id_6181c0*);

unsigned Function6181c0(const Files_6181c0* files, unsigned id);

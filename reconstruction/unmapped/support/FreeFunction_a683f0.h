// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona683f0, Context_a683f0, Group_a683f0, prefix, first, second, data, process_a683f0, finish_a683f0, configure_a683f0: GUESS(low)
#pragma once

struct Group_a683f0 {
    char data[24];
};

struct Context_a683f0 {
    char prefix[16];
    Group_a683f0 first;
    Group_a683f0 second;
};

void process_a683f0(Context_a683f0*, void*, Group_a683f0*);
void finish_a683f0(Context_a683f0*, void*);
void configure_a683f0(Context_a683f0*, void*, bool, bool, bool);

void Functiona683f0(Context_a683f0* context, void* item, bool finish, bool enabled);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione06ec0, Receiver_e06ec0, Table_e06ec0, Owner_e06ec0, prefix, receiver, Prepare_e06ec0, Dispatch_e06ec0, table, slots: GUESS(low)
#pragma once

struct Receiver_e06ec0;
struct Table_e06ec0 {
    void* slots[3];
    void (*Dispatch_e06ec0)(Receiver_e06ec0*, void*, unsigned char, void*);
};

struct Receiver_e06ec0 {
    Table_e06ec0* table;
};

struct Owner_e06ec0 {
    unsigned char prefix[16];
    Receiver_e06ec0* receiver;
};

extern "C" void Prepare_e06ec0(Owner_e06ec0* owner, bool enabled);

void Functione06ec0(Owner_e06ec0* owner, void* input, unsigned char mode, void* context);

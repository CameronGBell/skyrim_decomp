// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona0c350, Tag_a0c350, bits, kind, Value_a0c350, tag, payload, ~Value_a0c350, Sender_a0c350, Receiver_a0c350, Table_a0c350, slots, send, table, unknown, id, receiver, clear: GUESS(low)
#pragma once

#include <cstdint>

union Tag_a0c350 {
    std::uint64_t bits;
    unsigned kind;
};

struct Value_a0c350 {
    Tag_a0c350 tag;
    std::uint64_t payload;
    void clear();
    inline ~Value_a0c350() { clear(); }
};

struct Sender_a0c350;
struct Receiver_a0c350;
struct Table_a0c350 {
    void (*slots[43])();
    void (*send)(Receiver_a0c350*, unsigned, Value_a0c350*);
};

struct Receiver_a0c350 {
    const Table_a0c350* table;
};

struct Sender_a0c350 {
    unsigned char unknown[16];
    unsigned id;
    Receiver_a0c350* receiver;
};

void Functiona0c350(Sender_a0c350* sender, unsigned number);

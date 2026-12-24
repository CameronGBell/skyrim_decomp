// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ad830, Value_9ad830, clear_9ad830, Tag_9ad830, bits, tag, kind, payload, Sink_9ad830, Ops_9ad830, unknown, notify, ops, Counter_9ad830, count, key, sink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_9ad830;
void clear_9ad830(Value_9ad830*);

struct Value_9ad830 {
    union Tag_9ad830 {
        std::uint64_t bits;
        unsigned kind;
    } tag;
    std::uint64_t payload;

    inline explicit Value_9ad830(unsigned char value) {
        Tag_9ad830 type{};
        type.kind = 5;
        tag = type;
        payload = value;
    }
    inline ~Value_9ad830() { clear_9ad830(this); }
};

struct Sink_9ad830;
struct Ops_9ad830 {
    void* unknown[43];
    void (*notify)(Sink_9ad830*, unsigned, const Value_9ad830*);
};
struct Sink_9ad830 {
    Ops_9ad830* ops;
};
struct Counter_9ad830 {
    unsigned unknown;
    unsigned count;
    unsigned key;
    Sink_9ad830* sink;
};

void Function9ad830(Counter_9ad830* counter, unsigned char value);  // compared: 0x9ad830

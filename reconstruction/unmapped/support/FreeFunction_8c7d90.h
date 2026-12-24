// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c7d90, Record8c7d90, key8c7d90, field8c7d90, data8c7d90, destination8c7d90, Temp8c7d90, storage8c7d90, begin8c7d90, process8c7d90, update8c7d90, apply8c7d90, finish8c7d90: GUESS(low)
#pragma once

#include <cstdint>

struct Record8c7d90 {
    void* key8c7d90;
    std::uint64_t field8c7d90;
    std::uint64_t data8c7d90[3];
    std::uint64_t destination8c7d90;
};

extern "C" void finish8c7d90(void*);

struct Temp8c7d90 {
    std::uint64_t storage8c7d90[3];
    Temp8c7d90(void* context);
    ~Temp8c7d90() { finish8c7d90(this); }
};

void begin8c7d90(void*, void*);
void process8c7d90(std::uint64_t*, void*);
void update8c7d90(std::uint64_t*, void*);
void apply8c7d90(std::uint64_t*, Temp8c7d90*);

void Function8c7d90(Record8c7d90* record, void* context);

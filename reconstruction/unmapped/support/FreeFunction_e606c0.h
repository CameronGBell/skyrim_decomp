// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione606c0, Stream_e606c0, Methods_e606c0, Record_e606c0, unknown, identifier, flags, unknown1c, payload, methods, write, writePayload_e606c0: GUESS(low)
#pragma once

#include <cstdint>

struct Stream_e606c0;
struct Methods_e606c0 {
    void* unknown[9];
    void (*write)(Stream_e606c0*, const void*, unsigned);
};

struct Stream_e606c0 {
    Methods_e606c0* methods;
};

struct Record_e606c0 {
    std::uint8_t unknown[0x10];
    std::uint64_t identifier;
    std::uint32_t flags;
    std::uint32_t unknown1c;
    void* payload;
};

extern "C" void writePayload_e606c0(Stream_e606c0*, void**);

void Functione606c0(Record_e606c0* record, Stream_e606c0* stream);

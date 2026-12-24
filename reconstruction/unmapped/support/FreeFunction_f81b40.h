// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf81b40, Streamf81b40, Sinkf81b40, Blockf81b40, prefix, sink, data, metadata, total, transfer, reserved, WriteHeaderf81b40: GUESS(low)
#pragma once

struct Sinkf81b40 {
    void* reserved;
    unsigned total;
    unsigned char prefix[12];
    unsigned (*transfer)(Sinkf81b40*, const void*, unsigned, unsigned*, unsigned);
};

struct Streamf81b40 {
    unsigned char prefix[0x2a0];
    Sinkf81b40* sink;
};

struct Blockf81b40 {
    const void* data;
    unsigned metadata;
};

void WriteHeaderf81b40(Streamf81b40*, const unsigned*, unsigned);

void Functionf81b40(const Blockf81b40* block, Streamf81b40* stream, unsigned count);

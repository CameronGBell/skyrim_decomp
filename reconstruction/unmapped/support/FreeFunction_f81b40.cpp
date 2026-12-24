// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf81b40 Functionf81b40
// CI hash: 0xf81b40 ?Functionf81b40@@YAXPEBUBlockf81b40@@PEAUStreamf81b40@@I@Z
// Adapted bodies: none.
#include "FreeFunction_f81b40.h"

// Write the block header and account for transferred triples when the block has data.
void Functionf81b40(const Blockf81b40* block, Streamf81b40* stream, unsigned count)
{
    WriteHeaderf81b40(stream, &block->metadata, count);
    if (count) {
        Sinkf81b40* sink = stream->sink;
        unsigned width = 4;
        sink->total += sink->transfer(sink, block->data, 12 * count, &width, 1);
    }
}

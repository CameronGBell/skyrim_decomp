// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione621d0, Stream_e621d0, Reader_e621d0, read, unused, reader, Append_e621d0, stream, output, count, length, remaining, value: GUESS(low)
#pragma once

#include <cstddef>

struct Stream_e621d0;
struct Reader_e621d0 {
    void (*unused[10])();
    void (*read)(Stream_e621d0*, void*, unsigned);
};

struct Stream_e621d0 {
    const Reader_e621d0* reader;
};

extern "C" void Append_e621d0(void*, int);

void Functione621d0(Stream_e621d0* stream, void* output);  // compared: 0xe621d0

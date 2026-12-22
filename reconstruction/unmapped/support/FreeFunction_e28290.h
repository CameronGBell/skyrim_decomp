// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffers_e28290, prefix, first, firstCount, unknown, second, secondCount, Functione28290, buffers: GUESS(low)
#pragma once

struct Buffers_e28290 {
    unsigned char prefix[0x88];
    void* first;
    unsigned firstCount;
    unsigned char unknown[0xc];
    void* second;
    unsigned secondCount;
};

void Functione28290(const Buffers_e28290* buffers, void** first, unsigned* firstCount,
                    void** second, unsigned* secondCount);

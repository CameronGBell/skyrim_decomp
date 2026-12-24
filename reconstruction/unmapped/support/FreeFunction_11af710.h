// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11af710, Reader11af710, unknown11af710, flags11af710, gap11af710, consumed11af710, read11af710: GUESS(low)
#pragma once

struct Reader11af710 {
    unsigned char unknown11af710[0x14c];
    unsigned flags11af710;
    unsigned char gap11af710[0x10c];
    unsigned char consumed11af710;
};

extern "C" void read11af710(Reader11af710*, unsigned char*, unsigned long long);

void Function11af710(Reader11af710* reader);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function82a100, Key_82a100, Entry_82a100, unknown, rank, primary, score, secondary: GUESS(low)
#pragma once

struct Key_82a100 {
    unsigned char unknown[20];
    unsigned rank;
};

struct Entry_82a100 {
    unsigned char unknown[16];
    const Key_82a100* primary;
    float score;
    const Key_82a100* secondary;
};

extern "C" int Function82a100(const Entry_82a100* const* left, const Entry_82a100* const* right);

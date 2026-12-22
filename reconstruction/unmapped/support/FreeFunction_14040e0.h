// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14040e0, Record14040e0, words: GUESS(low)
#pragma once

struct Record14040e0
{
    unsigned words[26];
};

Record14040e0* Function14040e0(void*, const Record14040e0* first, const Record14040e0* last, Record14040e0* output);

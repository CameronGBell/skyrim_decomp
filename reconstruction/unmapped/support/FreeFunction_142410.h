// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_142410, storage, Assign_142410, destination, source, Function142410, first, last, end: GUESS(low)
#pragma once

struct Record_142410 {
    unsigned char storage[0x170];
};

extern "C" void Assign_142410(Record_142410* destination, const Record_142410* source);

Record_142410* Function142410(const Record_142410* first, const Record_142410* last, Record_142410* end);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione82690, Pointe82690, x, y, z, Pagese82690, count, pageCount, unknown, pages, Growe82690, list, point: GUESS(low)
#pragma once

struct Pointe82690 {
    float x, y, z;
};

struct Pagese82690 {
    unsigned long long count;
    unsigned long long pageCount;
    unsigned long long unknown;
    Pointe82690** pages;
};

void Growe82690(Pagese82690*, unsigned long long);

void Functione82690(Pagese82690* list, const Pointe82690* point);

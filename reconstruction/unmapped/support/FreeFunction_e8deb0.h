// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione8deb0, Pagese8deb0, size, pageCount, capacity, pages, Growe8deb0: GUESS(low)
#pragma once

struct Pagese8deb0
{
    unsigned long long size;
    unsigned long long pageCount;
    unsigned long long capacity;
    unsigned** pages;
};

void Growe8deb0(Pagese8deb0* data, unsigned long long page);

void Functione8deb0(Pagese8deb0* data, const unsigned& value);

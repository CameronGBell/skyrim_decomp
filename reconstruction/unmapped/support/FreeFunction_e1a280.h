// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione1a280, Storagee1a280, pages, ReadBytee1a280, Tablee1a280, storage, count, start, prefix: GUESS(low)
#pragma once

#include <cstddef>

struct Storagee1a280
{
    unsigned char prefix[0x18];
    const unsigned char** pages;

    unsigned char ReadBytee1a280(std::size_t offset) const
    {
        return pages[offset >> 12][offset & 0xfff];
    }
};

struct Tablee1a280
{
    unsigned char prefix[0x58];
    Storagee1a280* storage;
    unsigned count;
    unsigned start;
};

int Functione1a280(const Tablee1a280* table, unsigned index);

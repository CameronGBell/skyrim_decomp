// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4d1790, Array4d1790, entries, storage, count, Append4d1790, Find4d1790: GUESS(low)
#pragma once

struct Array4d1790
{
    void** entries;
    unsigned long long storage;
    unsigned count;

    inline unsigned Find4d1790(void* const* value) const
    {
        unsigned result = ~0u;
        for (unsigned i = 0; i < count && result == ~0u; ++i) {
            if (entries[i] == *value) {
                result = i;
            }
        }
        return result;
    }
};

unsigned Append4d1790(Array4d1790* array, void* const* value);

unsigned Function4d1790(Array4d1790* array, void* const* value);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function222700, Resource222700, data, size, references, GetPool222700, ReleaseData222700, ~Resource222700: GUESS(low)
#pragma once

void* GetPool222700(bool create);
void ReleaseData222700(void* pool, void* data, unsigned size);

struct Resource222700 {
    void* data;
    unsigned size;
    long references;

    inline ~Resource222700()
    {
        if (data && size)
            ReleaseData222700(GetPool222700(true), data, size);
    }
};

void Function222700(Resource222700* resource);

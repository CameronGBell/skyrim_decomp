// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf978d0, Surface_f978d0, ops, width, height, compact, SurfaceOps_f978d0, reserved, gap: GUESS(low)
#pragma once

struct Surface_f978d0;
struct SurfaceOps_f978d0 {
    void* reserved[58];
    unsigned (*width)(const Surface_f978d0*, unsigned short);
    unsigned (*height)(const Surface_f978d0*, unsigned short);
    void* gap[2];
    bool (*compact)(const Surface_f978d0*);
};

struct Surface_f978d0 {
    const SurfaceOps_f978d0* ops;
};

unsigned Functionf978d0(const Surface_f978d0* surface, unsigned short level);

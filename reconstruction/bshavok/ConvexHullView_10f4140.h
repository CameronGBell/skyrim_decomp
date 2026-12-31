// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetSphericity, GetVolume, GetArea: GUESS(low); offsets and sizes are from the listing
// ConvexHullView: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>

class ConvexHullView
{
public:
    float GetSphericity() const;
    float GetVolume() const;  // callee at 0x10f4190
    float GetArea() const;    // callee at 0x10f4270
};

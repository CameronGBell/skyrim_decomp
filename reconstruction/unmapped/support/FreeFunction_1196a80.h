// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1196a80, Compare1196a80, signature, count, CheckPrefix1196a80, pngMarker1196a80: GUESS(low)
#pragma once

#include <cstddef>

extern "C" int Compare1196a80(const void*, const void*, std::size_t);

int Function1196a80(const void* data, int length);

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1ed50, Entryd1ed50, reserved, key, ResolveKeyd1ed50: GUESS(low)
#pragma once

struct Entryd1ed50 {
    void* reserved;
    void* key;
};

void ResolveKeyd1ed50(Entryd1ed50* entry);

bool Functiond1ed50(Entryd1ed50* const* left, Entryd1ed50* const* right, bool identity);

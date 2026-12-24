// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfd3d90, Context_fd3d90, state, storage, Resolve_fd3d90: GUESS(low)
#pragma once

struct Context_fd3d90 {
    Context_fd3d90();
    ~Context_fd3d90();

    void* state;
    unsigned char storage[184];
};

bool Resolve_fd3d90(unsigned char* storage, void* input, void** result);

bool Functionfd3d90(void* input, void** output);

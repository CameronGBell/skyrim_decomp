// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function362170, Resolve362170, Release362170: GUESS(low)
#pragma once

bool Resolve362170(void* context, void* key, void* scope, void* source,
    void* target, void* options, void* data, void** result);
void Release362170(void* result);

bool Function362170(void* context, void* key, void* source, void* target,
    void* options, void* data, void*, void* scope);

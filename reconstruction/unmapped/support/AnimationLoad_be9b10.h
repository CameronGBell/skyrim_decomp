// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing
// SPDX-License-Identifier: CC0-1.0
// AnimationLoad_be9b10: GUESS(low) STANDIN
// Functionbe9b10, refCount, a_load: GUESS(low)
#pragma once

// Both kinds of animation load start with their reference count.
struct AnimationLoad_be9b10
{
    // A new load has no owners until its first pointer takes a reference.
    AnimationLoad_be9b10() : refCount(0) {}

    long refCount;  // 00
};
static_assert(sizeof(AnimationLoad_be9b10) == 4, "animation load count size");

// guess: advances the load and reports whether all its entries are ready.
bool Functionbe9b10(AnimationLoad_be9b10* a_load);  // callee at 0xbe9b10

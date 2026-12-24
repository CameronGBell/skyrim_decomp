// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object13447e0, Object1344800, Object13b7970, Object13beaa0, Object1426090, Object1478f00, Object147ddc0: GUESS(low) STANDIN; only the names are used, nothing is known of the objects
// BlockReleaser, BlockReleaser::Release: GUESS(low)
#pragma once

#include "HookedBlocks_1258550.h"

// Gives a block back unless there is none.
template <class T>
class BlockReleaser
{
public:
    static void Release(void* a_block);
};

template <class T>
void BlockReleaser<T>::Release(void* a_block)
{
    if (a_block) {
        HookedBlocks<T>::Free(a_block);
    }
}

struct Object13447e0;
struct Object1344800;
struct Object13b7970;
struct Object13beaa0;
struct Object1426090;
struct Object1478f00;
struct Object147ddc0;

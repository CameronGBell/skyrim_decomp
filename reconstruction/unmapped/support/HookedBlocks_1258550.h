// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object1258550, Object127ee60, Object127ee80, Object127eea0, Object127eec0, Object127eee0, Object127ef00, Object127ef20, Object128adf0, Object1290990, Object12909b0, Object12936a0, Object12936c0, Object1298fd0, Object1298ff0, Object129d4d0, Object129d4f0, Object12a0500, Object12a0520, Object12a8ba0, Object12a8bc0, Object12a8be0, Object12a8c00, Object12a8c20, Object12a8c40, Object12a8c60, Object12a8c80, Object12bac40, Object12c6be0, Object12c6c00, Object12cd330, Object12d0280, Object12d02a0, Object12d02c0, Object12d02e0, Object12d0300, Object12d0320, Object12d0340, Object12d0360, Object12d58a0, Object12d58c0, Object12d58e0, Object12d5900, Object12d5920, Object12d5940, Object12d5960, Object12d5980, Object12d59a0, Object12d59c0, Object12d59e0: GUESS(low) STANDIN; only the names are used, nothing is known of the objects
// HookedBlocks, HookedBlocks::Free: GUESS(low)
#pragma once

#include "Allocator3356368.h"

#include <cstddef>

// Memory for one kind of object, from the two hooks. Each kind has its own copy of the function. It is not an operator delete: that
// one may not throw, and the compiler would then not end it with a jump to the hook.
template <class T>
class HookedBlocks
{
public:
    static void Free(void* a_block);
};

// Without both hooks the block is left alone.
template <class T>
void HookedBlocks<T>::Free(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

struct Object1258550;
struct Object127ee60;
struct Object127ee80;
struct Object127eea0;
struct Object127eec0;
struct Object127eee0;
struct Object127ef00;
struct Object127ef20;
struct Object128adf0;
struct Object1290990;
struct Object12909b0;
struct Object12936a0;
struct Object12936c0;
struct Object1298fd0;
struct Object1298ff0;
struct Object129d4d0;
struct Object129d4f0;
struct Object12a0500;
struct Object12a0520;
struct Object12a8ba0;
struct Object12a8bc0;
struct Object12a8be0;
struct Object12a8c00;
struct Object12a8c20;
struct Object12a8c40;
struct Object12a8c60;
struct Object12a8c80;
struct Object12bac40;
struct Object12c6be0;
struct Object12c6c00;
struct Object12cd330;
struct Object12d0280;
struct Object12d02a0;
struct Object12d02c0;
struct Object12d02e0;
struct Object12d0300;
struct Object12d0320;
struct Object12d0340;
struct Object12d0360;
struct Object12d58a0;
struct Object12d58c0;
struct Object12d58e0;
struct Object12d5900;
struct Object12d5920;
struct Object12d5940;
struct Object12d5960;
struct Object12d5980;
struct Object12d59a0;
struct Object12d59c0;
struct Object12d59e0;

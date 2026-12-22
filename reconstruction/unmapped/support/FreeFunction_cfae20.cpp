// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfae20 Functioncfae20
// Adapted bodies: none
#include "FreeFunction_cfae20.h"

// Lazily populate holder->ptr08 via 0xd6ee18 and reset it to null on failure.
void Functioncfae20(HolderCfae20* a_holder, void* a_src)
{
    if (a_holder->ptr08 == nullptr) {
        if (CreateCfae20(a_src, 0x800U, g_tagCfae20, &a_holder->ptr08, nullptr) != 0) {
            a_holder->ptr08 = nullptr;
        }
    }
}

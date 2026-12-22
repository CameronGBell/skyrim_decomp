// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0ac40 Functiond0ac40
// Adapted bodies: none.
#include "FreeFunction_d0ac40.h"

// Calls HelperD0A930, resolves res08 or the 2 KiB page default40 fallback, retains it, and returns a_out.
ResD0ac40** Functiond0ac40(const HandleD0ac40* a_src, ResD0ac40** a_out)
{
    HelperD0A930(a_src, a_out);
    NodeD0ac40* node = a_src->ptr00;
    ResD0ac40* res = node->res08;
    if (res == nullptr) {
        PageD0ac40* const* page = (PageD0ac40* const*)((std::uintptr_t)node & ~std::uintptr_t{0x7FFu});
        res = (*page)->default40;
    }
    ++res->refCount10;
    *a_out = res;
    return a_out;
}

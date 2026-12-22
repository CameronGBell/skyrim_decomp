// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd08eb0 Functiond08eb0
// Adapted bodies: none.
#include "FreeFunction_d08eb0.h"

// Acquire a string from the current page's pool before releasing the previous entry.
void Functiond08eb0(Entryd08eb0** slot, const char* text)
{
    auto page = reinterpret_cast<Paged08eb0*>(reinterpret_cast<std::uintptr_t>(*slot) & ~std::uintptr_t(0x7ff));
    auto pool = page->poold08eb0;
    auto length = std::strlen(text);
    auto entry = acquired08eb0(pool, text, length);
    ++entry->referencesd08eb0;
    released08eb0(*slot);
    *slot = entry;
}

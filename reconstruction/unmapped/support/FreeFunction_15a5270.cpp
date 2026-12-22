// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a5270 Function15a5270
// CI hash: 0x15a5270 ?Function15a5270@@YAPEAUEntry15a5270@@PEAUTable15a5270@@I@Z
// Adapted bodies: none.
#include "FreeFunction_15a5270.h"

// Resolve an entry within the scope and use the fallback for a zero address.
Entry15a5270* Function15a5270(Table15a5270* table, unsigned index)
{
    Scope15a5270 scope;
    auto* entries = table->count ? table->entries : nullptr;
    // NOTE: The index contributes to the address even when the table is empty.
    auto address = reinterpret_cast<std::uintptr_t>(entries) + index * sizeof(Entry15a5270);
    return address ? reinterpret_cast<Entry15a5270*>(address) : Fallback15a5270();
}

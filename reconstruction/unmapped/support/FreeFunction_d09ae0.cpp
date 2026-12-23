// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd09ae0 Functiond09ae0
// Adapted bodies: none
#include "FreeFunction_d09ae0.h"

// Resolves the 2 KiB-aligned page header for *a_slot, increments its owner's refcount, releases *a_slot, and stores the owner.
void Functiond09ae0(void** a_slot)
{
    const std::uintptr_t pageAddr = reinterpret_cast<std::uintptr_t>(*a_slot) & ~static_cast<std::uintptr_t>(0x7FFu);
    PageHeader_d09ae0* const header = *reinterpret_cast<PageHeader_d09ae0* const*>(pageAddr);
    Block_d09ae0* const owner = header->owner40;
    ++owner->refCount10;
    Release_d0a680(*a_slot);
    *a_slot = owner;
}

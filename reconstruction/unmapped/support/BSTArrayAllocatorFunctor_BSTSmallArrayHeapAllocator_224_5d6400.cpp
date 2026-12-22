// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d6400 BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224::Func1
// Adapted bodies: none.
#include "BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224_5d6400.h"

// Filters enchanted inventory entries and appends newly processed forms to the visitor's small array.
std::uint32_t BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224::Func1(SmallArrVisitEntry* a_entry)
{
    void* const extra = (a_entry->extraHolder08 != nullptr) ? a_entry->extraHolder08->extra00 : nullptr;
    SmallArrEnchant* const ench = GetSmallArrEnchantment(a_entry->form00, extra);
    if (ench != nullptr && ench->VFunc2A8() == 0 && ench->VFunc2B8() == 0) {
        void* const form = a_entry->form00;
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < arr18.count18 && found == 0xFFFFFFFFu; ++i) {
            void* const* const items = static_cast<void* const*>(arr18.data08);
            if (items[i] == form) {
                found = i;
            }
        }
        if (found == 0xFFFFFFFFu && CheckSmallArrActor(actor08, a_entry)) {
            ProcessSmallArrEnchant(context10, ench, a_entry->form00, true);
            arr18.PushBack(a_entry->form00);
        }
    }

    return 1u;
}

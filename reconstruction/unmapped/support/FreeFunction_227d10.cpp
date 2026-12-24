// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0 (includes skyrim_shared/refs/TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x227d10 Function227d10
// CI hash: 0x227d10 ?Function227d10@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_227d10.h"

// Calls the reference's virtual slot 0x32 for every object that has a live handle.
void Function227d10()
{
    BSReadLockGuard guard(g_handleSlotsLock);
    for (std::uint32_t i = 0; i < kHandleSlotCount; ++i)
    {
        const HandleSlot227d10& slot = g_handleSlots227d10[i];
        if (slot.flags & kHandleInUseBit)
        {
            TESObjectREFR* ref = static_cast<TESObjectREFR*>(slot.ptr);
            if (ref)
            {
                ref->Unk_32();
            }
        }
    }
}

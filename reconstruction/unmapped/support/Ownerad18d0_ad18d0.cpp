// Source exposure: mixed (the pinned image listing; the shared hkPackfileData header, which carries its own credit; names from the included bshavok/hkPackfileData_cbfaf0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xad18d0 Ownerad18d0::Function
// Adapted bodies: none.
// CI hash: 0xad18d0 ?Function@Ownerad18d0@@QEAAXXZ
#include "Ownerad18d0_ad18d0.h"

namespace
{
    // guess: the size in bytes of one buffer element.
    constexpr int kElementSize = 24;
}

// guess: when the element count is not zero, frees the buffer through the block heap of the
// current thread's memory router, sized as count times the element size; does nothing otherwise.
void Ownerad18d0::Function()
{
    std::int32_t elementCount = count;
    if (elementCount != 0) {
        void* buffer = data;
        hkThreadMemory* memory = static_cast<hkThreadMemory*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
        static_cast<BlockHeapad18d0*>(memory->allocator)->BlockFree(buffer, elementCount * kElementSize);
    }
}
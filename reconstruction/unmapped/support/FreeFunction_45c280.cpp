// CI hash: 0x45c280 ?Function45c280@@YAXAEAUBSTArrayHeap@@AEBU1@@Z
// Source exposure: mixed (the pinned image listing; a container declaration from another repository unit).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function45c280: GUESS(low) STANDIN
// 0x45c280 Function45c280
// Adapted bodies: none
#include "FreeFunction_45c280.h"

// Resize the target array to the source's size and copy each element's UID.
void Function45c280(BSTArrayHeap& a_target, const BSTArrayHeap& a_source)
{
    BSTArrayResizeTrivial1::Op45d540(&a_target, a_source.size);
    const std::uint32_t count = a_source.size;
    for (std::uint32_t i = 0; i < count; ++i)
    {
        static_cast<Element45c280*>(a_target.data)[i].uid = static_cast<const Element45c280*>(a_source.data)[i].uid;
    }
}

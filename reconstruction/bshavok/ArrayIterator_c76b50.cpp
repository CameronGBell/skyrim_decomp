// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc76b50 ArrayIterator::Initialize
// CI hash: 0xc76b50 ?Initialize@ArrayIterator@@QEAAXPEAX0PEAVArrayImplementation@@H0H@Z
// Adapted bodies: none
#include "ArrayIterator_c76b50.h"

// Points at the first element; an element size of 0 is asked of the owner. Its stride is asked for as well, but not used.
void ArrayIterator::Initialize(void* a_first, void* a_second, ArrayImplementation* a_owner, std::int32_t a_size, void* a_data, std::int32_t a_count)
{
    data = a_data;
    count = a_count;
    first = a_first;
    second = a_second;
    owner = a_owner;
    if (!a_size) {
        void* info = a_owner->GetInfo(a_size);
        owner->GetStride(info, a_size);
    }
    size = a_size;
    unk14 = 0;
    unk18 = 0;
    unk1C = 0;
}

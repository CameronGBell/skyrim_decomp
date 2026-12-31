// Source exposure: mixed (the pinned image listing and names through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba9a60 Objba9a60::Functionba9a60
// Adapted bodies: none.
// CI hash: 0xba9a60 ?Functionba9a60@Objba9a60@@QEAAHAEBURecordba9a60@@PEAXAEAUResultba9a60@@@Z
#include "Objba9a60.h"

// Grow an array of plain elements before filling it.
template <typename T>
static inline void Resize(hkArray<T>& a_array, int a_count)
{
    int capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_count) {
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array,
            a_count < capacity * 2 ? capacity * 2 : a_count, sizeof(T));
    }
    a_array._size = a_count;
}

// Assumes the reported length fits both records. Pointer mode requires both links to resolve.
// Copy the record with its tables and keep each endpoint as a handle or a retained pointer.
int Objba9a60::Functionba9a60(const Recordba9a60& a_record, void* a_context, Resultba9a60& a_dest)
{
    if (a_record.source->Status() || a_record.source->header->count <= 0) {
        return 1;
    }
    int length = -1;
    int flags = 0;
    const unsigned char* location;
    int result = Calleebaa520(a_record, true, a_context, length, flags, location, &a_dest.blocks);
    if (result == 0) {
        a_dest.flags = static_cast<unsigned char>(flags);
        if (length) {
            Owneraa5f70::Functionaa5f70(a_dest.record, &a_record, length);
        }

        auto* source = a_record.source;
        Resize(a_dest.bytes, source->bytes._size);
        for (int i = 0; i < a_dest.bytes._size; ++i) {
            a_dest.bytes._data[i] = source->bytes._data[i];
        }
        auto* header = source->header;
        Resize(a_dest.table, header->count * header->stride);
        Owneraa5f70::Functionaa5f70(a_dest.table._data, reinterpret_cast<const Entryba9a60*>(header + 1) + header->capacity, header->count * header->stride);
        Resize(a_dest.entries, header->count);
        Owneraa5f70::Functionaa5f70(a_dest.entries._data, header + 1, header->count * sizeof(Entryba9a60));
        a_dest.header = *source->header;

        auto* first = a_record.links[0]->Resolve();
        auto* second = a_record.links[1]->Resolve();
        a_dest.useHandles = useHandles;
        if (a_dest.useHandles) {
            a_dest.handles[0] = getHandle(first);
            a_dest.handles[1] = getHandle(second);
        } else {
            a_dest.objects[0] = first;
            a_dest.objects[1] = second;
            first->AddReference();
            a_dest.objects[1]->AddReference();
        }
        return 0;
    }
    return 1;
}

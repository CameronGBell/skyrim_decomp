// Source exposure: mixed (the pinned image listing and the sources labelled in the included Havok headers).
// Code origin: original reconstruction, allocation follows bshavok/StringReader_c6a500.h and the included merged Havok types.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc68730 TagfileRefs_c68730::ReadElement
// CI hash: 0xc68730 ?ReadElement@TagfileRefs_c68730@@QEAAXAEAUElemHandle_c6f280@@@Z
// 0xc68880 TagfileRefs_c68730::ReadMember
// CI hash: 0xc68880 ?ReadMember@TagfileRefs_c68730@@QEAAXAEAVhkDataObjectMember@@@Z
#include "TagfileRefs_c68730.h"

// Keep a copy of the destination handle until the referenced object has been read.
template <class T>
static inline void Append(hkArray<T>& a_array, T a_value)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    new (a_array._data + a_array._size) T(a_value);
    ++a_array._size;
}

// Fill an array element from an inline or indexed object, deferring forward references.
void TagfileRefs_c68730::ReadElement(ElemHandle_c6f280& a_value)
{
    if (version >= kIndexedVersion) {
        const int index = ReadInt();
        if (index < objects._size) {
            ObjectRef_c68730 object(objects._data[index]);
            SetElement(a_value, object);
        } else {
            const int entry = pending.FindOrInsert(hkContainerHeapAllocator::getAllocator(), index, nullptr);
            Pending_c68730* list = pending.entries[entry].pending;
            if (!list) {
                list = new Pending_c68730();
                pending.entries[entry].pending = list;
            }
            Append(list->elements, a_value);
        }
    } else {
        ObjectRef_c68730 object = ReadObject(0, 0);
        SetElement(a_value, object);
    }
}

// Fill a member directly from the implementation when its object is already known.
void TagfileRefs_c68730::ReadMember(hkDataObjectMember& a_value)
{
    if (version >= kIndexedVersion) {
        const int index = ReadInt();
        if (index < objects._size) {
            SetMemberImpl(a_value, objects._data[index]);
        } else {
            const int entry = pending.FindOrInsert(hkContainerHeapAllocator::getAllocator(), index, nullptr);
            Pending_c68730* list = pending.entries[entry].pending;
            if (!list) {
                list = new Pending_c68730();
                pending.entries[entry].pending = list;
            }
            Append(list->members, a_value);
        }
    } else {
        ObjectRef_c68730 object = ReadObject(0, 0);
        SetMember(a_value, object);
    }
}

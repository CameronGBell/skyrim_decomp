// Source exposure: mixed (pinned image, community and sibling headers through hkDataObjectImpl_c5bbc0.h).
// Code origin: reconstruction from the pinned image with the allocation and view constructor adapted from bshavok/hkDataArrayNative_c65ba0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc64920 hkDataArrayNative::GetArray
// CI hash: 0xc64920 ?GetArray@hkDataArrayNative@@UEBAPEAV1@H@Z
// hkDataArrayNative: EXE_RTTI STANDIN; slot 0x17, partial declaration following bshavok/hkDataArrayNative_c65ba0.h
// ClassInfo_c64920, ArrayStorage_c64920, TypeInfo_c64920: GUESS(low) STANDIN
// GetObjectSize, GetProperties, GetStoredSize, GetArray, world, address, count, step, type, elementClass, stride, tupleSize, kArray, kStruct, kHeaderSize, size, item, array, itemSize: GUESS(low)
// a_world, a_address, a_count, a_step, a_type, a_class, a_index, a_size, object, a_tupleSize: GUESS(low)
// Adapted bodies: operator new and constructor from bshavok/hkDataArrayNative_c65ba0.h (CC0-1.0), with the count and step named
#include "hkDataArrayNative_c64920.h"

// View a tuple as a fixed-size array or take the range from the nested array itself.
hkDataArrayNative* hkDataArrayNative::GetArray(int a_index) const
{
    char* item = address + step * a_index;
    if (tupleSize) {
        const int itemSize = type == kStruct ? elementClass->GetObjectSize() : GetProperties(type)->size;
        return new hkDataArrayNative(world, item, tupleSize, itemSize, type, elementClass, 0);
    }
    const auto* array = reinterpret_cast<const ArrayStorage_c64920*>(item);
    return new hkDataArrayNative(world, array->address, array->count, 0, 0, nullptr, 0);
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x124acc0 ArrayInsert_124acc0::Insert
// CI hash: 0x124acc0 ?Insert@ArrayInsert_124acc0@@QEAA_NIAEBUElement124acc0@@@Z
// Adapted bodies: none; the form follows the matched units of leaves/ArrayInsert_01.cpp
#include "ArrayInsert_124acc0.h"

// Makes room at the index and copies the value there; returns false when there is no room.
bool ArrayInsert_124acc0::Insert(std::uint32_t a_index, const Element124acc0& a_value)
{
    const bool hasRoom = ReserveAt(ArrayInsert_01_ns::InsFunctor_17efb40_10fca0(this), data, capacity, a_index, sizeof(Element124acc0));
    if (hasRoom) {
        ArrayInsert_01_ns::ConstructRange(data + a_index, &a_value, 1);
    }
    return hasRoom;
}

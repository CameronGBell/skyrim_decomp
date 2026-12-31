// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x861440 ArrayInsert_861440::Insert
// CI hash: 0x861440 ?Insert@ArrayInsert_861440@@QEAA_NIAEBUElement861440@@@Z
// Adapted bodies: none; the form follows the matched units of leaves/ArrayInsert_01.cpp
#include "ArrayInsert_861440.h"

// Makes room at the index and copies the value there; returns false when there is no room.
bool ArrayInsert_861440::Insert(std::uint32_t a_index, const Element861440& a_value)
{
    const bool hasRoom = ReserveAt(ArrayInsert_01_ns::InsFunctor_17e16e8_10fd00(this), data, capacity, a_index, sizeof(Element861440));
    if (hasRoom) {
        ArrayInsert_01_ns::ConstructRange(data + a_index, &a_value, 1);
    }
    return hasRoom;
}

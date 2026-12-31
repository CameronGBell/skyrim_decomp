// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpSimpleConstraintContactMgr, hkpConstraintOwner, hkpSimpleContactConstraintData, hkpContactPointRemovedEvent, hkpContactPointProperties, ContactAtom, RemoveContactPoint, RemoveConstraint, RemovePoint, Functionb6c9a0, Functionb68c30: declared and labelled in the included headers
// PropertyAt, a_index, GetProperties, a_data, a_id, a_owner, index, atom, offset, stride, bodyA, bodyB, event: GUESS(low)
#pragma once

#include "bshavok/hkpSimpleConstraintContactMgr_b7db50.h"
#include "bshavok/hkpConstraintOwner_b660e0.h"

// The properties follow the reserved contact points.
inline hkpContactPointProperties* PropertyAt(ContactAtom* atom, std::int16_t a_index)
{
    const auto offset = sizeof(ContactAtom) + atom->numReservedContactPoints * std::size_t(32);
    const auto stride = atom->contactPointPropertiesStriding * a_index;
    return reinterpret_cast<hkpContactPointProperties*>(reinterpret_cast<std::uint8_t*>(atom) + stride + offset);
}

// An unused id has no properties.
inline hkpContactPointProperties* GetProperties(const hkpSimpleContactConstraintData& a_data, std::uint16_t a_id)
{
    const int index = a_data.pointIds._data[a_id];
    if (index == 0xFF) {
        return nullptr;
    }
    return PropertyAt(a_data.atom, index);
}

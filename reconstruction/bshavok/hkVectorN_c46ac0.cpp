// Source exposure: mixed (a sibling source; the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc46ac0 Functionc46ac0
// CI hash: 0xc46ac0 ?Functionc46ac0@@YA?AUhkSimdReal@@AEBVhkVectorN@@000@Z
// Adapted bodies: none
// offset, firstPart, secondPart, firstSquared, secondSquared: GUESS(low)
#include "hkVectorN_c46ac0.h"

// How far a point is from the plane through the origin along two directions, squared: the squared length of the offset
// less the squares of its parts along the directions.
hkSimdReal Functionc46ac0(const hkVectorN& a_point, const hkVectorN& a_first, const hkVectorN& a_second, const hkVectorN& a_origin)
{
    LocalVectorN offset;
    offset.SetSub(a_point, a_origin);
    hkSimdReal firstSquared;
    hkSimdReal secondSquared;
    {
        const hkSimdReal firstPart = offset.Dot(a_first);
        const hkSimdReal secondPart = offset.Dot(a_second);
        secondSquared = secondPart * secondPart;
        firstSquared = firstPart * firstPart;
    }
    return offset.LengthSquared() - firstSquared - secondSquared;
}

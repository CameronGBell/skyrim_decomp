// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and through shared headers, CrashLogger PDB names, Fallout 4 sibling symbol names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// hkDataWorldCloner, CloneObject: declared and labelled in hkDataWorldCloner_cbdc70.h
// hkDataObjectMember: declared and labelled in hkDataObjectMember_c5acb0.h
// CopyDataValue, T, a_cloner, a_dst, a_src, count, a_value, VectorComponentCount: GUESS(low); from the value type dispatch
#pragma once

#include "ClassResolver_cbd1f0.h"
#include "hkDataObjectMember_c5acb0.h"
#include "hkDataWorldCloner_cbdc70.h"

// Count four components per column for the vector and matrix types.
template <class T>
inline int VectorComponentCount(const T& a_value)
{
    return 4 * (a_value.GetType() - 3);
}

// Copy a value by type, cloning referenced objects into the destination world.
template <class T>
void CopyDataValue(hkDataWorldCloner& a_cloner, T& a_dst, const T& a_src)
{
    switch (a_src.GetType()) {
    case 1:
    case 2:
        a_dst.SetInt(a_src.AsInt());
        break;
    case 3:
        a_dst.SetReal(a_src.AsReal());
        break;
    case 4:
    case 5:
    case 6:
    case 7: {
        const int count = VectorComponentCount(a_src);
        a_dst.SetVector(a_src.AsVec(count), count);
        break;
    }
    case 8:
    case 9:
        a_dst.SetObject(a_cloner.CloneObject(a_src.AsObject()));
        break;
    case 10:
        a_dst.SetString(a_src.AsString());
        break;
    }
}

extern template void CopyDataValue(hkDataWorldCloner&, hkDataObjectMember&, const hkDataObjectMember&);

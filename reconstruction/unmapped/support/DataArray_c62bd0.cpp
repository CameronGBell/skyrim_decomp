// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the pinned image with accessor names following bshavok/hkDataObjectMember_c5acb0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc62bd0 DataArray_c62bd0::SetMember
// CI hash: 0xc62bd0 ?SetMember@DataArray_c62bd0@@QEAAXHAEBVMember_c62bd0@@@Z
// DataArray_c62bd0, ArrayHandle_c62bd0, ObjectHandle_c62bd0, Member_c62bd0, Object_c62bd0: GUESS(low) STANDIN
// SetMember, GetType, SetArray, SetInt, SetReal, SetVector, SetObject, SetString, impl, AsArray, AsInt, AsReal, AsVec, AsObject, AsString, a_index, a_member: GUESS(low)
// kArray, kByte, kInt, kReal, kVector, kVectorPair, kMatrix, kTransform, kPointer, kStruct, kText, count, array, object: GUESS(low)
#include "DataArray_c62bd0.h"

// Assign a member to one array element using its stored kind.
void DataArray_c62bd0::SetMember(int a_index, const Member_c62bd0& a_member)
{
    if (GetType() & kArray) {
        SetArray(a_index, a_member.AsArray());
        return;
    }

    switch (GetType()) {
    case kByte:
    case kInt:
        SetInt(a_index, a_member.AsInt());
        break;
    case kReal:
        SetReal(a_index, a_member.AsReal());
        break;
    case kVector:
    case kVectorPair:
    case kMatrix:
    case kTransform: {
        const int count = (GetType() - kReal) * 4;
        SetVector(a_index, a_member.AsVec(count));
        break;
    }
    case kPointer:
    case kStruct:
        SetObject(a_index, a_member.AsObject());
        break;
    case kText:
        SetString(a_index, a_member.AsString());
        break;
    }
}

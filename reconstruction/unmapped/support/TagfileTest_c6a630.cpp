// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc6a630 TagfileTest_c6a630::HasElementValue
// CI hash: 0xc6a630 ?HasElementValue@TagfileTest_c6a630@@QEBAHAEBUElement_c6a630@@@Z
// 0xc6a7a0 TagfileTest_c6a630::HasMemberValue
// CI hash: 0xc6a7a0 ?HasMemberValue@TagfileTest_c6a630@@QEBAHAEBUMember_c6a630@@@Z
#include "TagfileTest_c6a630.h"

// Test whether the element has a value to write.
int TagfileTest_c6a630::HasElementValue(const Element_c6a630& a_value) const
{
    if (a_value.GetType() >= kArray) {
        return a_value.AsArray().GetSize() != 0;
    }
    switch (a_value.GetType()) {
    case kNone:
        return 0;
    case kByte:
    case kInteger:
        return a_value.AsInt() != 0;
    case kReal:
        return a_value.AsReal() != 0.0f;
    case kVector:
    case kTuple:
    case kMatrix:
        return 1;
    case kObject:
    case kStruct:
        return !a_value.AsObject().IsNull();
    case kArray:
        return a_value.AsArray().GetSize() != 0;
    case kString:
        return a_value.AsString() != nullptr;
    default:
        return 0;
    }
}


// Test whether the member has a value to write.
int TagfileTest_c6a630::HasMemberValue(const Member_c6a630& a_value) const
{
    if (a_value.GetType() >= kArray) {
        return a_value.AsArray().GetSize() != 0;
    }
    switch (a_value.GetType()) {
    case kNone:
        return 0;
    case kByte:
    case kInteger:
        return a_value.AsInt() != 0;
    case kReal:
        return a_value.AsReal() != 0.0f;
    case kVector:
    case kTuple:
    case kMatrix:
        return 1;
    case kObject:
    case kStruct:
        return !a_value.AsObject().IsNull();
    case kArray:
        return a_value.AsArray().GetSize() != 0;
    case kString:
        return a_value.AsString() != nullptr;
    default:
        return 0;
    }
}

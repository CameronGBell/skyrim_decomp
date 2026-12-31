// Source exposure: mixed (pinned image listing, project TagfileTest_c6a630 and CrashLogger size information).
// Code origin: adapted from unmapped/support/TagfileTest_c6a630.cpp and .h at 6b6d607a (CC0-1.0), with recursive tuple handling.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc6fc70 HasXmlElementValue
// CI hash: 0xc6fc70 ?HasXmlElementValue@@YAHAEBUXmlElement_c6fc70@@@Z
#include "FreeFunction_c6fc70.h"

// The community size ends after the returns. The switch table is adjacent and used by this dispatch.
// Check for a value worth writing, examining each component of a tuple.
int HasXmlElementValue(const XmlElement_c6fc70& a_value)
{
    using Type = TagfileTest_c6a630;
    if (a_value.GetType() & Type::kArray) {
        return a_value.AsArray().GetSize();
    }
    if (a_value.GetType() & kTupleFlag) {
        auto tuple = a_value.AsArray();
        const int count = tuple.GetSize();
        for (int i = 0; i < count; ++i) {
            if (HasXmlElementValue(tuple.GetElement(i))) {
                return 1;
            }
        }
        return 0;
    }
    switch (a_value.GetType()) {
    case Type::kNone:
        return 0;
    case Type::kByte:
    case Type::kInteger:
        return a_value.AsInt() != 0;
    case Type::kReal:
        return a_value.AsReal() != 0.0f;
    case Type::kVector:
    case Type::kTuple:
    case Type::kMatrix:
        return 1;
    case Type::kObject:
    case Type::kStruct:
        return !a_value.AsObject().IsNull();
    case Type::kString:
        return a_value.AsString() != nullptr;
    default:
        return 0;
    }
}

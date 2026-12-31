// Source exposure: mixed (the pinned image listing; declarations from bsscript/ObjectBindPolicy_9bd620.h).
// Code origin: original reconstruction from the pinned image listing; reuses bsscript/ObjectBindPolicy_9bd620.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b9360 Function14b9360
// Adapted bodies: none.
#include "FreeFunction_14b9360.h"

// Recursively walks ObjectTypeInfo parents to find a property by name, outputting the owning type and property info.
bool Function14b9360(
    void*                                            a_vm,
    const BSTSmartPointer<BSScript::ObjectTypeInfo>& a_typeInfo,
    const char*                                      a_name,
    BSTSmartPointer<BSScript::ObjectTypeInfo>&       a_outOwner,
    PropertyTypeInfo14b9360&                         a_outProp)
{
    if (a_typeInfo.GetPtr()) {
        a_outProp = static_cast<const ObjectTypeInfo14b9360*>(a_typeInfo.GetPtr())->GetProperty1492270(
            NonNullString14b9360(a_name), true);
        if (a_outProp.GetType().GetRawType() == BSScript::TypeInfo::NONE) {
            BSTSmartPointer<BSScript::ObjectTypeInfo> parent;
            parent = a_typeInfo->QParent();
            return Function14b9360(a_vm, parent, a_name, a_outOwner, a_outProp);
        }

        a_outOwner = a_typeInfo;
        return true;
    }

    return false;
}

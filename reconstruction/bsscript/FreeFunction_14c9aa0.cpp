// Source exposure: mixed (the pinned image listing; a sibling decompilation, through bsscript/ObjectBindPolicy_9bd620.h, labelled there).
// Code origin: adapted in part from the sibling momusdigital/f4_decomp@ac7151ed, by way of bsscript/ObjectBindPolicy_9bd620.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c9aa0 Function14c9aa0
// CI hash: 0x14c9aa0 ?Function14c9aa0@@YA?AVVariable@BSScript@@AEBV?$BSTSmartPointer@VObject@BSScript@@@@PEAX@Z
// Adapted bodies: Function14c9aa0, from BSScript::Variable::FromObject in bsscript/ObjectBindPolicy_9bd620.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0); the inline functions of BSTSmartPointer, TypeInfo and Variable, through the same header.
#include "FreeFunction_14c9aa0.h"

// The value has the type of the object, or that of an object of no known class when there is none.
// guess: the game has the steps of Variable::FromObject written out here. A call to that inline helper was tried: it adds one more
// clean-up state to the exception data, which the game does not have.
BSScript::Variable Function14c9aa0(const BSTSmartPointer<BSScript::Object>& a_object, void*)
{
    BSTSmartPointer<BSScript::ObjectTypeInfo> type;
    if (a_object.GetPtr()) {
        type = a_object->QType();
    }
    BSScript::Variable result(BSScript::TypeInfo(type.GetPtr()));
    result.SetObject(a_object);
    return result;
}

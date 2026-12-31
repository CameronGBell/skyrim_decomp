// Near miss: 68.3% | register-schedule
// Source exposure: mixed (the pinned image listing; through the included merged header, the sources named there).
// Code origin: original reconstruction from the pinned image listing, on the types of the merged GASArrayProto_d67a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd69100 ArraySplice_d69100
// Adapted bodies: none
// RemoveElements, a_start, a_count, array, start, count, size, removed, element, i, global: GUESS(low)
// ArraySplice_d69100: GUESS(low); presumably the native function of Array.splice, from what it does
// PushEmpty_d6cdf0, a_array, a_call: GUESS(low)
// GASArrayObject, GASFnCall: from GASArrayProto_d67a50.h, labelled there
#include "../../reconstruction/thirdparty/scaleform/GASArrayProto_d67a50.h"

// Adds an element without a value at the end.
void PushEmpty_d6cdf0(GASArrayObject* a_array);  // callee at 0xd6cdf0

// Takes elements out of an array, puts others in their place and returns the ones taken out as a new array.
void ArraySplice_d69100(const GASFnCall& a_call);  // compared: 0xd69100

#include <algorithm>

// Deletes a range of elements and moves the ones behind it down.
static inline void RemoveElements(GASArrayObject* a_array, std::int32_t a_start, std::int32_t a_count)
{
    if (a_count == 0 || a_array->elementCount == 0) {
        return;
    }
    for (std::int32_t i = 0; i < a_count; ++i) {
        delete a_array->elements[a_start + i];
    }
    for (std::int32_t i = a_start + a_count; i < a_array->GetCount(); ++i) {
        a_array->elements[i - a_count] = a_array->elements[i];
        a_array->elements[i] = nullptr;
    }
    SetVectorSize_d6d620(&a_array->elements, a_array->elementCount - a_count);
}

// The first argument is where to start, from the end when negative; the second is how many elements to take out, all of
// the rest without it. Further arguments are put in at the same place.
void ArraySplice_d69100(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Array)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2caa4);
        return;
    }

    GASArrayObject* array = static_cast<GASArrayObject*>(a_call.thisPtr);
    if (a_call.argCount == 0) {
        a_call.result->SetUndefined();
        return;
    }

    array->unk94 = 0;
    std::int32_t       start = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
    const std::int32_t size = array->GetCount();
    if (start < 0) {
        start += size;
    }
    start = std::min(std::max(start, 0), size);

    std::int32_t count = size - start;
    if (a_call.argCount >= 2) {
        count = std::max(static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env)), 0);
        if (start + count >= array->GetCount()) {
            count = array->GetCount() - start;
        }
    }

    GASGlobalContext*            global = a_call.env->stringContext.globalContext;
    CollectedPtr<GASArrayObject> removed(static_cast<GASArrayObject*>(a_call.env->NewObject_d2c5e0(global->globalObject, global->GetBuiltin(GASGlobalContext::kArrayName))));
    if (!removed.get()) {
        return;
    }

    for (std::int32_t i = 0; i < count; ++i) {
        const GASValue* const element = array->elements[start + i];
        if (element) {
            removed->Push_d6cd40(*element);
        } else {
            PushEmpty_d6cdf0(removed.get());
        }
    }
    a_call.result->SetAsObject_d0d6d0(removed.get());

    RemoveElements(array, start, count);

    if (a_call.argCount >= 3) {
        array->InsertEmpty_d6c840(start, a_call.argCount - 2);
        for (std::int32_t i = 2; i < a_call.argCount; ++i) {
            array->SetElement_d6d860(start + i - 2, a_call.Arg(i));
        }
    }
}

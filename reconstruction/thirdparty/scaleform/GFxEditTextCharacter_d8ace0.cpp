// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd8ace0 SetImageSubstitutionsd8ace0
// CI hash: 0xd8ace0 ?SetImageSubstitutionsd8ace0@@YAXAEBVGASFnCall@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d8ace0.h"

// Takes null, one object, or an array of objects. A null drops the names that were set before.
void SetImageSubstitutionsd8ace0(const GASFnCall& a_call)
{
    a_call.result->SetBoolean(false);
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* const field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    if (a_call.argCount < 1) {
        return;
    }

    if (a_call.Arg(0).type == GASValue::kNull) {
        field->ClearImageSubstitutor_d8fb50();
        field->document->ClearImageSubstitutor();
        field->document->flags |= DocViewd8ace0::kLayoutChanged;
        return;
    }

    GASObject* const object = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
    if (object) {
        if (object->GetObjectType() == kObjectType_Array) {
            const GASArrayObject* const array = static_cast<const GASArrayObject*>(object);
            const std::int32_t count = array->GetCount();
            for (std::int32_t i = 0; i < count; ++i) {
                field->AddImageSubstitution_d96d70(a_call, static_cast<std::uint32_t>(i), *array->elements[i]);
            }
        } else {
            field->AddImageSubstitution_d96d70(a_call, 0, a_call.Arg(0));
        }
    } else {
        field->log.LogScriptWarning_cf67a0(Text_1a30520, field->GetHandle()->name.GetText());
    }
}

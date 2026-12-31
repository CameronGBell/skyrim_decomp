// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0be80 Functiond0be80
// Adapted bodies: none.
#include "FreeFunction_d0be80.h"

// Replaces a_self with a copy of a_source, releasing prior counted values and retaining new references.
void Functiond0be80(Value_d0be80* a_self, const Value_d0be80& a_source)
{
    if (a_self->type >= Value_d0be80::kFirstCounted) {
        a_self->DropRefs();
    }

    a_self->type = a_source.type;
    switch (a_source.type) {
    case Value_d0be80::kBoolean:
        a_self->boolValue = a_source.boolValue;
        break;
    case Value_d0be80::kString:
    case Value_d0be80::kFunctionName:
        a_self->stringNode = a_source.stringNode;
        a_self->stringNode->AddRef();
        break;
    case Value_d0be80::kNumber:
        a_self->numberValue = a_source.numberValue;
        break;
    case Value_d0be80::kInteger:
        a_self->intValue = a_source.intValue;
        break;
    case Value_d0be80::kObject:
        if (a_source.objectValue != nullptr) {
            if (a_source.objectValue->GetScriptObjectType() == ObjectInterface_d0be80::kFunctionObjectType) {
                a_self->type = Value_d0be80::kFunction;
                a_self->functionRef.Init(a_source.objectValue->ToFunction());
            } else {
                a_self->objectValue = a_source.objectValue;
                a_self->objectValue->AddRef();
            }
        } else {
            a_self->objectValue = nullptr;
        }
        break;
    case Value_d0be80::kCharacter:
        a_self->characterHandle = a_source.characterHandle;
        if (a_self->characterHandle != nullptr) {
            a_self->characterHandle->AddRef();
        }
        break;
    case Value_d0be80::kFunction:
    case Value_d0be80::kResolveHandler: {
        FuncRefBase_d0be80* dst = &a_self->functionRef;
        dst->flags = 0u;
        dst->function = a_source.functionRef.function;
        if (dst->function != nullptr) {
            dst->function->AddRef();
        }
        dst->localFrame = nullptr;
        if (a_source.functionRef.localFrame != nullptr) {
            dst->SetLocalFrame(
                a_source.functionRef.localFrame,
                (a_source.functionRef.flags & FuncRefBase_d0be80::kWeakFrame) != 0u);
        }
        break;
    }
    case Value_d0be80::kProperty:
        a_self->propertyValue = a_source.propertyValue;
        a_self->propertyValue->AddRef();
        break;
    default:
        break;
    }
}

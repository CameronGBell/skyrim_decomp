// Source exposure: mixed (community declarations; Fallout 4 sibling named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; follows GFxMovieRoot_d529f0.h layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd52f60 GFxMovieRoot::SetVariableArraySize
// Adapted bodies: none
#include "GFxMovieRoot_d52f60.h"

// Resizes an ActionScript array variable at the given path, creating a new array if missing or not an array.
bool GFxMovieRoot::SetVariableArraySize(const char* a_pathToVar, std::uint32_t a_count, SetVarType a_setType)
{
    if (!movie58) {
        return false;
    }

    Env* const env = movie58->GetEnv();
    StringHandle name(env->strCtxF0->strMgr4F8, a_pathToVar);
    GASPtr<GASArrayObject> arr;
    ScriptValue val;
    bool ok = false;

    if (env->GetVariable(&name, &val, 0, nullptr, nullptr, 0) && val.type == ScriptValue::kObject) {
        GASObject* const obj = val.ToObject(env);
        if (obj && obj->GetObjectType() == GASArrayObject::kObjectType) {
            obj->AddRef();
            arr.ptr = static_cast<GASArrayObject*>(obj);
        }
    }

    if (arr.ptr) {
        if (a_count != static_cast<std::uint32_t>(arr.ptr->size)) {
            arr.ptr->Resize(a_count);
        }
        ok = true;
    } else {
        void* const mem = heap38->Alloc(sizeof(GASArrayObject), 0);
        arr.ptr = mem ? new (mem) GASArrayObject(movie58->GetEnv()) : nullptr;
        // NOTE: original dereferences arr.ptr even if placement-new returned nullptr.
        arr.ptr->Resize(a_count);

        ScriptValue arrVal;
        arrVal.SetAsObject(arr.ptr);
        ok = movie58->GetEnv()->SetVariable(&name, &arrVal, nullptr, a_setType == SetVarType::kNormal);
        if ((!ok && a_setType != SetVarType::kNormal) || a_setType == SetVarType::kPermanent) {
            QueueSetVariable(&name, &arrVal, a_setType);
        }
    }

    return ok;
}

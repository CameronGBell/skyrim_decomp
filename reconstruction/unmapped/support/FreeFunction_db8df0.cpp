// Source exposure: mixed (the pinned image listing; through GASArrayProto_d67a50.h, community headers, CrashLogger PDB names and Skyrim LE symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb8df0 Functiondb8df0
#include "FreeFunction_db8df0.h"

// Appends a_listener to a_object's _listeners array when absent and returns false if already present or invalid.
bool Functiondb8df0(GASEnvironment* a_env, GASObjectInterface* a_object, GASObjectInterface* a_listener)
{
    if (!a_object || !a_listener) {
        return false;
    }
    GASValue member;
    if (a_object->GetMember(&a_env->stringContext, a_env->stringContext.GetBuiltin(GASGlobalContext::kListeners), &member)) {
        GASObject* object = member.ToObject_d0e3b0(a_env);
        if (object && object->GetObjectType() == kObjectType_Array) {
            CollectedPtr<GASArrayObject> listeners;
            listeners.Share(static_cast<GASArrayObject*>(object));
            const std::uint32_t count = listeners->GetCount();
            for (std::uint32_t i = 0; i < count; ++i) {
                const GASValue* element = listeners->GetElement(i);
                if (element && element->ToObjectInterface_d0e5f0(a_env) == a_listener) {
                    return false;
                }
            }
            GASValue listener;
            listener.SetAsObjectInterface_d0d810(a_listener);
            listeners->Push_d6cd40(listener);
        }
    }
    return true;
}

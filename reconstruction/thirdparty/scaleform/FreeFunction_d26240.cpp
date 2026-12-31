// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd26240 Functiond26240
// CI hash: 0xd26240 ?Functiond26240@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77 (MIT), through thirdparty/scaleform/GASFnCall_d0c840.h
// SetNumberMember, a_object, a_call, a_name, a_number: GUESS(low)
#include "FreeFunction_d26240.h"

// Sets a member of a script object, whose name is one letter, to a number.
static inline void SetNumberMember(const CollectedPtr<GASObject>& a_object, const GASFnCall& a_call, const char* a_name, double a_number)
{
    const GASValue value(a_number);
    a_object->SetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(a_name, 1), value, 0);
}

// A script function with one argument, an object. Its x and y, taken as a place on the movie's screen, are turned into parts of
// the viewport; the movie gives a point for that place, and x, y and z of the object are set to it. A missing x or y is not filled in.
void Functiond26240(const GASFnCall& a_call)
{
    if (a_call.argCount == 1) {
        GFxMovieRoot* const movie = a_call.env->target->GetMovieRoot();

        CollectedPtr<GASObject> object;
        object.Share(a_call.Arg(0).ToObject_d0e3b0(a_call.env));
        if (object) {
            GASValue value;
            float    x;
            float    y;
            bool     found = false;
            if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(Text_1a28fc0, 1), &value)) {
                x = movie->ToViewportX(value.ToNumber_d0e090(a_call.env));
                found = true;
            }
            if (object->GetMemberRaw(a_call.env, a_call.env->stringContext.CreateConstString(Text_1a28fc4, 1), &value)) {
                y = movie->ToViewportY(value.ToNumber_d0e090(a_call.env));
                found = true;
            }

            GPoint3F_d02450 point;
            // NOTE: original: when only one of the two members is there, the other number is not set.
            if (found && movie->Function31(point, x, y, 0)) {
                SetNumberMember(object, a_call, Text_1a28fc0, point.x);
                SetNumberMember(object, a_call, Text_1a28fc4, point.y);
                SetNumberMember(object, a_call, Text_1a28fc8, point.z);
            }
        }
    }
}

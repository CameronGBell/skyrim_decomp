// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through GASPrototypeBase.h and Cxformd6dcf0.h).
// Code origin: original reconstruction written from the pinned image listing; follows GASPrototypeBase.h and GASBitmapFilterObject_ddd540.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde0410 FilterProto_de0410::FilterProto_de0410
// Adapted bodies: none
#include "FreeFunction_de0410.h"

// Initializes the filter prototype object, links its constructor, and registers its member functions.
FilterProto_de0410::FilterProto_de0410(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<FilterObject_de0410>(a_context, a_prototype, a_constructor)
{
    AddFunctionsd13360(this, a_context, GetFilterFunctions_de0410(), MemberFlags::kNone);
}

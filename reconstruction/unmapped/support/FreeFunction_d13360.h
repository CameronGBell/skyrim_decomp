// Source exposure: mixed (the pinned image listing; included thirdparty/scaleform/GASPrototypeBase.h and its sources, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses merged thirdparty/scaleform/GASPrototypeBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CFunctionObject_d13360, InternName_d13360: GUESS(low) STANDIN
// GASPrototypeBase, GASPrototypeBase::AddFunctionsd13360, GASObject, GASObjectInterface, GASStringContext, GASGlobalContext, GASString, GASStringManager, GASValue, FunctionRef, NameFunction, MemberFlags, ScriptPtr, GASCFunctionObject: from included GASPrototypeBase.h, labelled there
#pragma once

#include <cstddef>
#include <cstring>

#include "../../thirdparty/scaleform/GASPrototypeBase.h"

// Interns a constant C string through a_manager.
inline GASString InternName_d13360(GASStringManager* a_manager, const char* a_text);

inline GASString InternName_d13360(GASStringManager* a_manager, const char* a_text)
{
    return GASString(a_manager->StringBased09b20(a_text, std::strlen(a_text), 0));
}

class CFunctionObject_d13360 : public GASCFunctionObject {
public:
    CFunctionObject_d13360(GASStringContext* a_context, GASObject* a_prototype, void (*a_function)());  // callee at 0xd16100
};
static_assert(sizeof(CFunctionObject_d13360) == 0x70, "CFunctionObject_d13360 size");

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6aba0 GASArrayObjectd6aba0::GASArrayObjectd6aba0
// CI hash: 0xd6aba0 ??0GASArrayObjectd6aba0@@QEAA@PEAVGASStringContext@@@Z
// Adapted bodies: none.
#include "FreeFunction_d6aba0.h"

// Starts without elements and links the array to the built-in Array prototype.
GASArrayObjectd6aba0::GASArrayObjectd6aba0(GASStringContext* a_context) :
    GASObject(a_context),
    logOwner(nullptr),
    openCalls(0),
    unk94(false)
{
    Set__proto__(a_context, FindPrototype(a_context->globalContext, GASGlobalContext::kArrayName));
}

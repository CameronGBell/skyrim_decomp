// Source exposure: mixed (public symbol names of the 2013 map; declarations of the included merged headers; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xd86a70 GASLoadVarsProto::AddRequestHeader
// CI hash: 0xd86a70 ?AddRequestHeader@GASLoadVarsProto@@SAXAEBVScriptCall@@@Z
// Adapted bodies: none
#include "GASLoadVarsProto_d86a70.h"

// Script method LoadVars.addRequestHeader, which the player does not support: it only logs a warning.
void GASLoadVarsProto::AddRequestHeader(const ScriptCall& a_fn)
{
    if (!a_fn.CheckThisPtr_d0c840(Object_LoadVars)) {
        a_fn.ThisPtrError_d0dd80(Text_1a2d580);
        return;
    }

    GFxLog* log = a_fn.GetLog_d0cfd0();
    if (log) {
        Functiond0a640(GetWarningLog(log), Text_1a2ed48);
    }
}

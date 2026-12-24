// Source exposure: mixed (public symbol names of the 2013 map; declarations of the included merged headers; the pinned image listing).
// Code origin: stamped as a twin of 0xd86a70 (unmapped/support/GASLoadVarsProto_d86a70.cpp); it logs the warning of another script method.
// SPDX-License-Identifier: CC0-1.0
// 0xd86e90 GASLoadVarsProto::SendAndLoad
// CI hash: 0xd86e90 ?SendAndLoad@GASLoadVarsProto@@SAXAEBVScriptCall@@@Z
// Adapted bodies: GASLoadVarsProto::AddRequestHeader, from unmapped/support/GASLoadVarsProto_d86a70.cpp
#include "GASLoadVarsProto_d86e90.h"

// Script method LoadVars.sendAndLoad, which the player does not support: it only logs a warning.
void GASLoadVarsProto::SendAndLoad(const ScriptCall& a_fn)
{
    if (!a_fn.CheckThisPtr_d0c840(Object_LoadVars)) {
        a_fn.ThisPtrError_d0dd80(Text_1a2d580);
        return;
    }

    GFxLog* log = a_fn.GetLog_d0cfd0();
    if (log) {
        Functiond0a640(GetWarningLog(log), Text_1a2eda0);
    }
}

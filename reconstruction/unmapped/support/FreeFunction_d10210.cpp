// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through thirdparty/scaleform/GASRefCountCollector.h).
// Code origin: original reconstruction from the pinned image listing; GC ring handling uses thirdparty/scaleform/GASRefCountCollector.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0xd10210 Functiond10210
// Adapted bodies: none
#include "FreeFunction_d10210.h"

// Traverses a script object's members, resolve handler, watchpoints, and prototype to restore GC references and relink rooted nodes.
void Functiond10210(ScriptObject_d10210* a_this, GASRefCountCollector* a_collector)
{
    for (auto it = a_this->members.Begin(); !it.IsAtEnd(); ++it) {
        (*it).value.MarkChildren(a_collector);
    }

    a_this->resolveHandler.MarkChildren(a_collector);

    if (a_this->watchpoints) {
        for (auto it = a_this->watchpoints->Begin(); !it.IsAtEnd(); ++it) {
            WatchEntry_d10210& entry = *it;
            entry.callback.MarkChildren(a_collector);
            entry.userData.MarkChildren(a_collector);
        }
    }

    if (a_this->proto) {
        MarkProto_d10210(a_this->proto, a_collector);
    }
}

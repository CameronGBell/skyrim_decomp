// Source exposure: mixed (community headers, CrashLogger PDB names through thirdparty/scaleform/GASRefCountCollector.h, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; HashTable_d0fbb0::Iterator::IsEnd follows thirdparty/scaleform/GASObject_d12240.h (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), HashTable_d0fbb0::Begin and Iterator::operator++ follow thirdparty/scaleform/GFxFontData_e1a190.h, and GC ring collection uses thirdparty/scaleform/GASRefCountCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd0fbb0 Functiond0fbb0
// Adapted bodies: HashTable_d0fbb0::Iterator::IsEnd follows thirdparty/scaleform/GASObject_d12240.h (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h, MIT); HashTable_d0fbb0::Begin and Iterator::operator++ follow thirdparty/scaleform/GFxFontData_e1a190.h (MIT); CollectProto_d0fbb0 follows thirdparty/scaleform/GASRefCountCollector.h (CC0-1.0).
#include "FreeFunction_d0fbb0.h"

// Traverses a Scaleform object's members, resolve handler, watchpoints, and prototype for garbage collection.
void Functiond0fbb0(GASObject_d0fbb0* a_this, GASRefCountCollector* a_collector)
{
    for (auto it = a_this->members.Begin(); !it.IsEnd(); ++it) {
        (*it).value.CollectChildren(a_collector);
    }

    a_this->resolveHandler.CollectChildren(a_collector);

    if (a_this->watchpoints) {
        for (auto it = a_this->watchpoints->Begin(); !it.IsEnd(); ++it) {
            WatchEntry_d0fbb0& entry = *it;
            entry.callback.CollectChildren(a_collector);
            entry.userData.CollectChildren(a_collector);
        }
    }

    if (a_this->proto) {
        CollectProto_d0fbb0(a_this->proto, a_collector);
    }
}

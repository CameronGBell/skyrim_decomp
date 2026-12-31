// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the community header cited below, through GHashSetBase.h, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde83d0 GHashSetBase::Clear, HashTypes_decb10::Table
// CI hash: 0xde83d0 ?Clear@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@IUNoCaseHashFunctor@HeapString@@@@UNodeHashF@1@@@@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: ReleaseTable_d7bd60 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#include "GHashSetBase_de83d0.h"

// Destroys the strings in use and gives the table back; the set can be used again.
template <>
void HashTypes_decb10::Table::Container::BaseType::Clear()
{
    ReleaseTable_d7bd60(*this);
}

// Emission helper: asks for the member above in this unit.
template void HashTypes_decb10::Table::Container::BaseType::Clear();

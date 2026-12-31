// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the community header cited below, through GHashSetBase.h, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd7bd60 GHashSetBase::~GHashSetBase, HashTypes_d7a800::Table
// CI hash: 0xd7bd60 ??1?$GHashSetBase@U?$GHashNode@VHeapString@@EUNoCaseHashFunctor@1@@@UNodeHashF@1@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VHeapString@@EUNoCaseHashFunctor@1@@@UNodeHashF@1@@@@@QEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: ReleaseTable_d7bd60 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:191 (MIT).
#include "GHashSetBase_d7bd60.h"

// Destroys the strings in use and gives the table back.
template <>
HashTypes_d7a800::Table::Container::BaseType::~GHashSetBase()
{
    ReleaseTable_d7bd60(*this);
}

// Emission helper: asks for the member above in this unit.
template HashTypes_d7a800::Table::Container::BaseType::~GHashSetBase();

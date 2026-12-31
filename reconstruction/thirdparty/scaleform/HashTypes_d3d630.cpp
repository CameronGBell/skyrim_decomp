// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing; through thirdparty/scaleform/GPtr.h, thirdparty/scaleform/GRefCountImpl.h).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd3d630 GHashSetBase::Add, HashTypes_d3d630::Table
// CI hash: 0xd3d630 ??$Add@V?$GPtr@VGRefCountImpl@@@@@?$GHashSetBase@V?$GPtr@VGRefCountImpl@@@@UHashF@HashTypes_d3d630@@U?$GlobalHashAllocator@$01@@V?$GHashsetCachedEntry@V?$GPtr@VGRefCountImpl@@@@UHashF@HashTypes_d3d630@@@@@@QEAAXPEAXAEBV?$GPtr@VGRefCountImpl@@@@_K@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d3d630.h"

// callee at 0xd559e0, compared in a unit of its own on main
template <>
void HashTypes_d3d630::Table::SetRawCapacity(void*, UPInt);

// The insert of an object whose hash is known.
template void HashTypes_d3d630::Table::Add(void*, const GPtr<GRefCountImpl>&, UPInt);

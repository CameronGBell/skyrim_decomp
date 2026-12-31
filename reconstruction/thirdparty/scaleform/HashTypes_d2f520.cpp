// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing; through thirdparty/scaleform/ScriptCallbackd1c7f0_d1c7f0.h).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd2f520 GHashSetBase::SetRawCapacity, HashTypes_d2f520::Table
// CI hash: 0xd2f520 ?SetRawCapacity@?$GHashSetBase@UScriptCallbackd1c7f0@@UHashF@HashTypes_d2f520@@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@UScriptCallbackd1c7f0@@UHashF@HashTypes_d2f520@@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d2f520.h"

// callee at 0xd1eb50, declared only
template <>
void HashTypes_d2f520::Table::Clear();

// callee at 0xd1b110, declared only
template <>
template <>
void HashTypes_d2f520::Table::Add(void*, const ScriptCallbackd1c7f0&, UPInt);

// Moves the callbacks to a table of another size.
template void HashTypes_d2f520::Table::SetRawCapacity(void*, UPInt);

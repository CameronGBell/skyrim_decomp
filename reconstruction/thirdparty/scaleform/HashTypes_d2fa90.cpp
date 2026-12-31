// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing; through thirdparty/scaleform/HashTypes_d3a120.h).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the stand-in types of HashTypes_d3a120.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd2fa90 GHashSetBase::Add<GHashNode>, HashTypes_d2fa90::Table
// CI hash: 0xd2fa90 ??$Add@U?$GHashNode@UGASStringKey@@EUHashF@1@@@@?$GHashSetBase@U?$GHashNode@UGASStringKey@@EUHashF@1@@@UNodeHashF@1@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@U?$GHashNode@UGASStringKey@@EUHashF@1@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@UGASStringKey@@EUHashF@1@@@_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_d2fa90.h"

// The insert of a node that is already built, which the table uses when it grows.
template void HashTypes_d3a120::Table::Container::BaseType::Add(
    void*, const HashTypes_d3a120::Table::Container::ValueType&, UPInt);

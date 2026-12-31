// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; CrashLogger PDB names through thirdparty/scaleform/HashTypes_de6c70.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the templates in GHashSetBase.h with the stand-in types of the included header; checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdeb840 GHash::Set, HashTypes_deb840::Table
// CI hash: 0xdeb840 ?Set@?$GHash@_KVHeapString@@V?$GFixedSizeHash@_K@@U?$AutoHashAllocator@$01@@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@V?$GHashsetCachedEntry@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXAEB_KAEBVHeapString@@@Z
// Labels: HashTypes_deb840.h.
// Adapted bodies: GHash::Set and GHashSetBase::Set, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHash.h:66 and GHashSetBase.h:241.
#include "HashTypes_deb840.h"

// Stores the value under the key.
template void HashTypes_deb840::Table::Set(const std::uint64_t&, const HeapString&);

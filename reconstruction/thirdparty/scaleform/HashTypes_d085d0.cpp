// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the table itself is adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd085d0 GHashSetBase<GFxResource*>::SetRawCapacity
// CI hash: 0xd085d0 ?SetRawCapacity@?$GHashSetBase@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@U?$GlobalHashAllocator@$01@@V?$GHashsetEntry@PEAVGFxResource@@U?$PointerHash@VGFxResource@@@@@@@@QEAAXPEAX_K@Z
// Labels: HashTypes_d085d0.h.
// Adapted bodies: GHashSetBase::SetRawCapacity from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
#include "HashTypes_d085d0.h"

// The table grows or is emptied.
template void HashTypes_d085d0::Table::SetRawCapacity(void* a_memAddr, UPInt a_newSize);

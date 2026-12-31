// Source exposure: mixed (community headers through GHashSetBase.h and Key_de78e0.h, labelled there; the pinned image listing).
// Code origin: adapted from 0xe2e1c0 (reconstruction/thirdparty/scaleform/HashTypes_e2e1c0.cpp): explicit instantiation of the templates in GHashSetBase.h with the stand-in types of the unit's header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdebed0 GHashSetBase::SetRawCapacity
// CI hash: 0xdebed0 ?SetRawCapacity@?$GHashSetBase@U?$GHashNode@UKey_de78e0@@UValue@HashTypes_debed0@@V?$GFixedSizeHash@UKey_de78e0@@@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@UKey_de78e0@@UValue@HashTypes_debed0@@V?$GFixedSizeHash@UKey_de78e0@@@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "HashTypes_debed0.h"

// The table grows or is emptied.
template void HashTypes_debed0::Table::Container::BaseType::SetRawCapacity(void* a_memAddr, UPInt a_newSize);

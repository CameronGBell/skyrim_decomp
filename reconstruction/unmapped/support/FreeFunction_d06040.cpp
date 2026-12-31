// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// Code origin: adapted template of thirdparty/scaleform/GHashSetBase.h instantiated with original stand-in key/hash types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd06040 Functiond06040
// Adapted bodies: GHashSetBase::Add, CheckExpand, GetEntry, and GHashsetCachedEntry from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) through thirdparty/scaleform/GHashSetBase.h.
#include "FreeFunction_d06040.h"

// Inserts an entry into the resource hash table, growing storage when needed.
void Functiond06040(Table_d06040::BaseType* a_table, void* a_memAddr, const Entry_d06040& a_entry)
{
    a_table->Add(a_memAddr, a_entry);
}

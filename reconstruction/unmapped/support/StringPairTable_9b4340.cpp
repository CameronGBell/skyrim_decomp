// Source exposure: mixed (pinned image listing and community and symbol names through project headers and Table9b7600).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b4340 StringPairTable::GetStrings
// CI hash: 0x9b4340 ?GetStrings@StringPairTable@@QEAA_NIIAEAVBSFixedString@@0@Z
// Adapted bodies: follows unmapped/support/Owner9b5c20_9b4500.cpp (CC0-1.0), using the first map.
#include "StringPairTable_9b4340.h"

// Copies both strings from the first inner table or supplies the fallback twice.
bool StringPairTable::GetStrings(unsigned key, unsigned subKey, BSFixedString& first, BSFixedString& second)
{
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    const bool hasValue = FindShared9b40a0(table70, key, value);
    SharedPtr9b5c20<Entry9b5c20> entry(nullptr);
    const bool found = hasValue && FindEntry(value->first, subKey, entry) && entry;
    first.Copy(found ? entry->first : ClassTypeLeaf545380::QClassType());
    second.Copy(found ? entry->second : ClassTypeLeaf545380::QClassType());
    return found;
}

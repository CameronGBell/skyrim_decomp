// Source exposure: mixed (the pinned image listing; through BSFixedString.h, BSSpinLockGuard_14b8dd0.h, ModelLoader_196d50.h, ClassTypeLeaf545380.h, Owner9b5c20_9b40a0.h and Owner9b5c20_9b5c20.h, community headers and sibling symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, adapted from 0x9b40a0 (unmapped/support/Owner9b5c20_9b40a0.cpp).
// 0x9b4500 Owner9b5c20::GetStrings9b4500
// 0x9b46e0 Owner9b5c20::GetStrings9b46e0
// CI hash: 0x9b4500 ?GetStrings9b4500@Owner9b5c20@@QEAA_NIIAEAVBSFixedString@@0@Z
// CI hash: 0x9b46e0 ?GetStrings9b46e0@Owner9b5c20@@QEAA_NIIAEAVBSFixedString@@0@Z
// inner, value, hasValue, found, guard: GUESS(low)
// BSSpinLockGuard, BSFixedString, Copy, ClassTypeLeaf545380, QClassType: from bscore/BSSpinLockGuard_14b8dd0.h, bscore/BSFixedString.h and unmapped/leaves/ClassTypeLeaf545380.h, labelled there
// Owner9b5c20, Value9b7a00, Value9b8f50, table70, lockA0, first, second, a_key, a_subKey, a_first, a_second, unk08, unk10: from unmapped/support/Owner9b5c20_9b5c20.h, labelled there
// FindShared9b40a0: from unmapped/support/Owner9b5c20_9b40a0.h, labelled there
// Adapted bodies: Owner9b5c20::GetStrings9b4500 and Owner9b5c20::GetStrings9b46e0, from 0x9b40a0 (Owner9b5c20::GetStrings9b40a0).
#include "Owner9b5c20_9b4500.h"

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../leaves/ClassTypeLeaf545380.h"

// Copies out the strings of the first entry stored under a_subKey in the second inner table; if there is none, hands out the text of ClassTypeLeaf545380::QClassType twice.
bool Owner9b5c20::GetStrings9b4500(std::uint32_t a_key, std::uint32_t a_subKey, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    const bool hasValue = FindShared9b40a0(table70, a_key, value);
    SharedPtr9b5c20<Value9b8f50> inner(nullptr);
    const bool found = hasValue && FindShared9b4500(value->second, a_subKey, inner) && inner->unk08;
    a_first.Copy(found ? inner->unk08->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? inner->unk08->second : ClassTypeLeaf545380::QClassType());
    return found;
}

// Copies out the strings of the second entry stored under a_subKey in the second inner table; if there is none, hands out the text of ClassTypeLeaf545380::QClassType twice.
bool Owner9b5c20::GetStrings9b46e0(std::uint32_t a_key, std::uint32_t a_subKey, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    const bool hasValue = FindShared9b40a0(table70, a_key, value);
    SharedPtr9b5c20<Value9b8f50> inner(nullptr);
    const bool found = hasValue && FindShared9b4500(value->second, a_subKey, inner) && inner->unk10;
    a_first.Copy(found ? inner->unk10->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? inner->unk10->second : ClassTypeLeaf545380::QClassType());
    return found;
}

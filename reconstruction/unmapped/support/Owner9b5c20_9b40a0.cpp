// Source exposure: mixed (the pinned image listing; through BSFixedString.h, BSSpinLockGuard_14b8dd0.h, MemoryContextScope.h, ModelLoader_196d50.h, ClassTypeLeaf545380.h and Owner9b5c20_9b5c20.h, community headers and sibling symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing.
// 0x9b3640 Owner9b5c20::SetStrings9b3640
// 0x9b37f0 Owner9b5c20::SetStrings9b37f0
// 0x9b40a0 Owner9b5c20::GetStrings9b40a0
// 0x9b41f0 Owner9b5c20::GetStrings9b41f0
// 0x9b48c0 Owner9b5c20::SetStrings9b48c0
// 0x9b4a70 Owner9b5c20::SetStrings9b4a70
// 0x9b4c20 Owner9b5c20::SetStrings9b4c20
// 0x9b4dd0 Owner9b5c20::GetStrings9b4dd0
// 0x9b4f30 Owner9b5c20::GetStrings9b4f30
// 0x9b5090 Owner9b5c20::GetStrings9b5090
// CI hash: 0x9b3640 ?SetStrings9b3640@Owner9b5c20@@QEAAXIAEBVBSFixedString@@0@Z
// CI hash: 0x9b37f0 ?SetStrings9b37f0@Owner9b5c20@@QEAAXIAEBVBSFixedString@@0@Z
// CI hash: 0x9b40a0 ?GetStrings9b40a0@Owner9b5c20@@QEAA_NIAEAVBSFixedString@@0@Z
// CI hash: 0x9b41f0 ?GetStrings9b41f0@Owner9b5c20@@QEAA_NIAEAVBSFixedString@@0@Z
// CI hash: 0x9b48c0 ?SetStrings9b48c0@Owner9b5c20@@QEAAXIAEBVBSFixedString@@0@Z
// CI hash: 0x9b4a70 ?SetStrings9b4a70@Owner9b5c20@@QEAAXIAEBVBSFixedString@@0@Z
// CI hash: 0x9b4c20 ?SetStrings9b4c20@Owner9b5c20@@QEAAXIAEBVBSFixedString@@0@Z
// CI hash: 0x9b4dd0 ?GetStrings9b4dd0@Owner9b5c20@@QEAA_NIAEAVBSFixedString@@0@Z
// CI hash: 0x9b4f30 ?GetStrings9b4f30@Owner9b5c20@@QEAA_NIAEAVBSFixedString@@0@Z
// CI hash: 0x9b5090 ?GetStrings9b5090@Owner9b5c20@@QEAA_NIAEAVBSFixedString@@0@Z
// kEntryContext, a_first, a_second, found, guard, scope: GUESS(low)
// BSSpinLockGuard, BSFixedString, Copy, MemoryContextScope: from bscore/BSSpinLockGuard_14b8dd0.h, bscore/BSFixedString.h and bscore/MemoryContextScope.h, labelled there
// ClassTypeLeaf545380, QClassType: from unmapped/leaves/ClassTypeLeaf545380.h, labelled there
// Owner9b5c20, Value9b7a00, Value9b9000, Entry9b5c20, table70, tableA8, lockA0, lockD8, pair, unk00, unk08, unk10, unk18, first, second, GetOrAdd9b5d90, GetOrAdd9b5ed0: from unmapped/support/Owner9b5c20_9b5c20.h, labelled there
// Adapted bodies: none
#include "Owner9b5c20_9b40a0.h"

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../bscore/MemoryContextScope.h"
#include "../leaves/ClassTypeLeaf545380.h"
#include "Owner9b5c20_9b5c20.h"

// The allocation context for the new entries.
constexpr std::uint32_t kEntryContext = 0x18;

// Copies out the strings of the first entry of table70; hands out the empty string twice if there is none.
bool Owner9b5c20::GetStrings9b40a0(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    const bool found = FindShared9b40a0(table70, a_key, value) && value->pair.unk00;
    a_first.Copy(found ? value->pair.unk00->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? value->pair.unk00->second : ClassTypeLeaf545380::QClassType());
    return found;
}

// Copies out the strings of the second entry of table70; hands out the empty string twice if there is none.
bool Owner9b5c20::GetStrings9b41f0(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    const bool found = FindShared9b40a0(table70, a_key, value) && value->pair.unk08;
    a_first.Copy(found ? value->pair.unk08->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? value->pair.unk08->second : ClassTypeLeaf545380::QClassType());
    return found;
}

// Copies out the strings of the first entry of tableA8; hands out the empty string twice if there is none.
bool Owner9b5c20::GetStrings9b4dd0(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockD8);
    SharedPtr9b5c20<Value9b9000> value(nullptr);
    const bool found = FindShared9b40a0(tableA8, a_key, value) && value->unk08;
    a_first.Copy(found ? value->unk08->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? value->unk08->second : ClassTypeLeaf545380::QClassType());
    return found;
}

// Copies out the strings of the second entry of tableA8; hands out the empty string twice if there is none.
bool Owner9b5c20::GetStrings9b4f30(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockD8);
    SharedPtr9b5c20<Value9b9000> value(nullptr);
    const bool found = FindShared9b40a0(tableA8, a_key, value) && value->unk10;
    a_first.Copy(found ? value->unk10->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? value->unk10->second : ClassTypeLeaf545380::QClassType());
    return found;
}

// Copies out the strings of the third entry of tableA8; hands out the empty string twice if there is none.
bool Owner9b5c20::GetStrings9b5090(std::uint32_t a_key, BSFixedString& a_first, BSFixedString& a_second)
{
    BSSpinLockGuard guard(lockD8);
    SharedPtr9b5c20<Value9b9000> value(nullptr);
    const bool found = FindShared9b40a0(tableA8, a_key, value) && value->unk18;
    a_first.Copy(found ? value->unk18->first : ClassTypeLeaf545380::QClassType());
    a_second.Copy(found ? value->unk18->second : ClassTypeLeaf545380::QClassType());
    return found;
}

// Stores a new pair of strings as the first entry of table70.
void Owner9b5c20::SetStrings9b3640(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second)
{
    MemoryContextScope scope(kEntryContext);
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    GetOrAdd9b5d90(a_key, value);
    value->pair.unk00 = new Entry9b5c20(a_first, a_second);
}

// Stores a new pair of strings as the second entry of table70.
void Owner9b5c20::SetStrings9b37f0(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second)
{
    MemoryContextScope scope(kEntryContext);
    BSSpinLockGuard guard(lockA0);
    SharedPtr9b5c20<Value9b7a00> value(nullptr);
    GetOrAdd9b5d90(a_key, value);
    value->pair.unk08 = new Entry9b5c20(a_first, a_second);
}

// Stores a new pair of strings as the first entry of tableA8.
void Owner9b5c20::SetStrings9b48c0(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second)
{
    MemoryContextScope scope(kEntryContext);
    BSSpinLockGuard guard(lockD8);
    SharedPtr9b5c20<Value9b9000> value(nullptr);
    GetOrAdd9b5ed0(a_key, value);
    value->unk08 = new Entry9b5c20(a_first, a_second);
}

// Stores a new pair of strings as the second entry of tableA8.
void Owner9b5c20::SetStrings9b4a70(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second)
{
    MemoryContextScope scope(kEntryContext);
    BSSpinLockGuard guard(lockD8);
    SharedPtr9b5c20<Value9b9000> value(nullptr);
    GetOrAdd9b5ed0(a_key, value);
    value->unk10 = new Entry9b5c20(a_first, a_second);
}

// Stores a new pair of strings as the third entry of tableA8.
void Owner9b5c20::SetStrings9b4c20(std::uint32_t a_key, const BSFixedString& a_first, const BSFixedString& a_second)
{
    MemoryContextScope scope(kEntryContext);
    BSSpinLockGuard guard(lockD8);
    SharedPtr9b5c20<Value9b9000> value(nullptr);
    GetOrAdd9b5ed0(a_key, value);
    value->unk18 = new Entry9b5c20(a_first, a_second);
}

// Source exposure: mixed (sibling symbol map; the pinned image listing; community declarations).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest::GetAlias: SYMBOLS(tesv-2013-map); the name and declaration follow the merged caller in bsscript/FreeFunction_9bb520
// BGSBaseAlias, aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, _data, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flatten_allocator and size bases into one struct
// TESQuest, aliases: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the alias array is modelled
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// BGSBaseAlias, aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();  // 00

    std::uint8_t unk08[0x10];  // 08
    std::uint32_t aliasID;    // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "aliasID offset");

// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); allocator and size bases flattened into one struct
template <class T>
struct BSTArray
{
    T* _data;                 // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

// TESQuest, aliases: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the alias array is modelled
class TESQuest
{
public:
    BGSBaseAlias* GetAlias(std::uint32_t a_aliasID) const;  // compared: 0x3d31f0

    std::uint8_t unk00[0x58];         // 00
    BSTArray<BGSBaseAlias*> aliases;  // 58
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "aliases offset");
